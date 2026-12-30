

class MyRunnable implements Runnable {
    private Thread t;
    private String name;
    MyRunnable(String name) {
        this.name = name;
        System.out.println("Creating: " + name);
    }

    public void run() {
        System.out.println("Running: " + name);
        try {
            for (int i = 10; i > 0; i--) {
                System.out.println("Thread: " + name + ", " + i);
                Thread.sleep(100);
            }
        } catch(InterruptedException e) {
            System.out.println("Thread: " + name + " interrupted");
        }
    }

    public void start() {
        System.out.println("Thread: " + name + " started");
        if (t == null) {
            t = new Thread(this, name);
            t.start();
        }
    }

}

class MyThread extends Thread {
    private String name;
    private Thread t;
    MyThread(String name) {
        this.name = name;
        System.out.println("Creating: " + name);
    }

    @Override
    public void run() {
        System.out.println("Running: " + name);
        try {
            for (int i = 10; i > 0; i--) {
                System.out.println("Thread: " + name + ", " + i);
                Thread.sleep(100);
            }
        } catch(InterruptedException e) {
            System.out.println("Thread: " + name + " interrupted");
        }
    }

    public void start() {
        System.out.println("Thread: " + name + " started");
        if (t == null) {
            t = new Thread(this, name);
            t.start();
        }
    }
}

public class TestThread {
    public static void main(String[] args) {
        System.out.println("hello Thread");

        MyRunnable r1 = new MyRunnable("Thread-1");
        r1.start();

        MyThread t1 = new MyThread("Thread-2");
        t1.start();
    }
}