using System;
using System.IO;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Text.RegularExpressions;
using System.Threading.Tasks;

namespace Day2
{
    internal class Program
    {
        static void Main(string[] args)
        {
            string patterna = @"^(\d+)\1+$";
            string patternb = @"^(\d+)\1$";
            string buff = File.ReadAllText("day2.txt");
            string[] tokens = buff.Split(','); //split everything into array
            ulong sump1 = 0;
            ulong sump2 = 0;
            foreach (string token in tokens)
            {
                string[] hilo = token.Split('-');
                ulong lo = ulong.Parse(hilo[0]);
                ulong hi = ulong.Parse(hilo[1]);
                for (ulong i = lo; i <= hi; i++)
                {
                    string input = i.ToString();
                    if (Regex.IsMatch(input, patternb))
                    {
                        sump1 += i;
                    }
                }
            }
            foreach (string token in tokens)
            {
                string[] hilo = token.Split('-');
                ulong lo = ulong.Parse(hilo[0]);
                ulong hi = ulong.Parse(hilo[1]);
                for (ulong i = lo; i <= hi; i++)
                {
                    string input = i.ToString();
                    if (Regex.IsMatch(input, patterna)) 
                    {
                        sump2 += i;
                    }
                }
            }
            Console.WriteLine("Part 1: {0}", sump1);
            Console.WriteLine("Part 2: {0}", sump2);
        }
    }
}
