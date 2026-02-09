using System;

namespace DelegateExample
{
    // Step 1: Declare a delegate type
    public delegate void MyDelegate(string message);

    class Program
    {
        // Step 2: Create methods that match the delegate signature
        static void PrintMessage(string msg)
        {
            Console.WriteLine("Message: " + msg);
        }

        static void ShowUpperCase(string msg)
        {
            Console.WriteLine("Uppercase: " + msg.ToUpper());
        }

        static void Main(string[] args)
        {
            // Step 3: Instantiate delegate and assign methods
            MyDelegate del1 = PrintMessage;
            MyDelegate del2 = ShowUpperCase;

            // Step 4: Invoke delegates
            del1("Hello, World!");
            del2("Hello, World!");

            // Step 5: Combine delegates (Multicast)
            MyDelegate multiDel = del1 + del2;
            multiDel("Multicast Example");
        }
    }
}