fun main()
{
    val t = readln().toInt()

    repeat(t)
    {
        val (n, a, b) = readln().split(" ").map { it.toInt() }

        val x = minOf(a, b)
        val y = maxOf(a, b)

        println(maxOf(x - 1, (y - x) / 2, n - y))
    }
}