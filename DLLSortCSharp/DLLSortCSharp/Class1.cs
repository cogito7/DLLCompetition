using System;

namespace DLLSortCSharp
{
    public static class Sorter
    {
        // Sorts an integer array in place
        public static void Sort(int[] a)
        {
            if (a == null) throw new ArgumentNullException(nameof(a));
            Array.Sort(a); // Built-in C# sorting
        }
    }
}