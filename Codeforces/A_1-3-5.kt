import java.util.Scanner

val dp = IntArray(105) { 0 }

fun solve(scanner: Scanner) {
    val n = scanner.nextInt()
    for (i in n downTo 0) {
        if (dp[i] != 0) {
            println(n - i)
            return
        }
    }
}

fun main() {
    dp[0] = 1
    for (i in 1..100) {
        if (i - 3 >= 0) {
            dp[i] = dp[i] or dp[i - 3]
        }
        if (i - 5 >= 0) {
            dp[i] = dp[i] or dp[i - 5]
        }
    }

    val scanner = Scanner(System.`in`)
    val t = scanner.nextInt()
    repeat(t) {
        solve(scanner)
    }
}
