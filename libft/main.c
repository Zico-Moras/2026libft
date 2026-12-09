#include "libft.h"
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <bsd/string.h>
#include <limits.h>

char	ft_toupper_index(unsigned int i, char c)
{
	c = ft_toupper(c);
	return (c);
}

void	ft_even_uneven(unsigned int i, char *c)
{
	if ((i % 2) == 0)
		*c = '2';
	else
		*c = '1';
}

int	main()
{
	printf("---------ft_isalpha-------------\n");
	printf("ft_isalpha('a') = %d | isalpha('a') = %d\n", ft_isalpha('a'), isalpha('a'));
	printf("ft_isalpha('A') = %d | isalpha('A') = %d\n", ft_isalpha('A'), isalpha('A'));

	printf("ft_isalpha('z') = %d | isalpha('z') = %d\n", ft_isalpha('z'), isalpha('z'));
	printf("ft_isalpha('Z') = %d | isalpha('Z') = %d\n", ft_isalpha('Z'), isalpha('Z'));

	printf("ft_isalpha('0') = %d | isalpha('0') = %d\n", ft_isalpha('0'), isalpha('0'));
	printf("ft_isalpha(' ') = %d | isalpha(' ') = %d\n", ft_isalpha(' '), isalpha(' '));
	printf("\n");
	printf("ft_isdigit('0') = %d | isdigit('0') = %d\n", ft_isdigit('0'), isdigit('0'));
	printf("ft_isdigit('9') = %d | isdigit('9') = %d\n", ft_isdigit('9'), isdigit('9'));

	printf("ft_isdigit('a') = %d | isdigit('a') = %d\n", ft_isdigit('a'), isdigit('a'));
	printf("ft_isdigit('z') = %d | isdigit('z') = %d\n", ft_isdigit('z'), isdigit('z'));
	printf("\n");
	printf("ft_isalnum('0') = %d | isalnum('0') = %d\n", ft_isalnum('0'), isalnum('0'));
	printf("ft_isalnum('9') = %d | isalnum('9') = %d\n", ft_isalnum('9'), isalnum('9'));

	printf("ft_isalnum('a') = %d | isalnum('a') = %d\n", ft_isalnum('a'), isalnum('a'));
	printf("ft_isalnum('z') = %d | isalnum('z') = %d\n", ft_isalnum('z'), isalnum('z'));
	printf("\n");
	printf("ft_isascii('~') = %d | isascii('~') = %d\n", ft_isascii('~'), isascii('~'));
	printf("ft_isascii(' ') = %d | isascii(' ') = %d\n", ft_isascii(' '), isascii(' '));

	printf("ft_isascii('€') = %d | isascii('€') = %d\n", ft_isascii(128), isascii(128));
	printf("ft_isascii('™') = %d | isascii('™') = %d\n", ft_isascii(153), isascii(153));
	printf("\n");
	printf("ft_isprint('\t') = %d | isprint('\t') = %d\n", ft_isprint('\t'), isprint('\t'));
	printf("ft_isprint(' ') = %d | isprint(' ') = %d\n", ft_isprint(' '), isprint(' '));

	printf("ft_isprint('a') = %d | isprint('a') = %d\n", ft_isprint('a'), isprint('a'));
	printf("ft_isprint('~') = %d | isprint('~') = %d\n", ft_isprint('~'), isprint('~'));
	printf("\n --------------------------------------------------------------------------\n");
	printf("ft_strlen(123) = %ld | strlen(123) = %ld\n", ft_strlen("123"), strlen("123"));
	printf("ft_strlen("") = %ld | strlen("") = %ld\n", ft_strlen(""), strlen(""));

	printf("\n");
	char	s[] = "abc";
	printf("s = %s\n", s);
	printf("memset(s, '1', 2) = %s\n", (char *)ft_memset(s, '1', 2));
	printf("\n");
	printf("s = %s\n", s);
	ft_bzero(s, 3);
	printf("ft_bzero(s, 3) = %s\n", s);
	printf("content of s = ");
	for (int i = 0; i < 3; i++)
		printf("%d", s[i]);
	printf("\n");
	char	dest[] = "ananas";
	char	src[] = "morango";
	printf("dest = %s\n", dest);
	printf("src = %s\n", src);
	//ft_memcpy(dest, src, 3);
	printf("ft_memcpy(dest, src, 3) = %s\n", (char *)ft_memcpy(dest, src, 3));
	printf("ft_memcpy(src, dest, 5) = %s\n", (char *)ft_memcpy(src, dest, 5));
	char	memmove_test1[] = "12345";
	printf("memmove_test1 = %s\n", memmove_test1);
	printf("memmove(memmove_test1, memmove_test1 + 1, 3)= %s\n", (char *)ft_memmove(memmove_test1, memmove_test1 + 1, 3));
	char	memmove_test2[] = "12345";
	printf("memmove_test2 = %s\n", memmove_test2);
	printf("memmove(memmove_test2 + 1, memmove_test2, 3)= %s\n", (char *)ft_memmove(memmove_test2 + 1, memmove_test2, 3));
	printf("memmove_test2 = %s\n", memmove_test2);
	printf("--------------------------------------------------------------------------------------------------\n");
	char        dest_normal[20];
	char        dest_trunc[5];
	char        dest_zero[20];
	const char  *src_strlcpy = "Hello, 42!";
	size_t      ret_strlcpy;

	// Test 1: Normal copy (destination is plenty large)
	memset(dest_normal, 'x', sizeof(dest_normal));
	ret_strlcpy = ft_strlcpy(dest_normal, src_strlcpy, sizeof(dest_normal));
	printf("--- Test 1: ft_strlcpy (Normal Copy) ---\n");
	printf("Return value (expected %lu): %lu\n", strlen(src_strlcpy), ret_strlcpy);
	printf("Destination (expected '%s'): '%s'\n\n", src_strlcpy, dest_normal);

	// Test 2: Truncation (destination is smaller than src)
	memset(dest_trunc, 'x', sizeof(dest_trunc));
	ret_strlcpy = ft_strlcpy(dest_trunc, src_strlcpy, sizeof(dest_trunc));
	printf("--- Test 2: ft_strlcpy (Truncation, size = 5) ---\n");
	printf("Return value (expected %lu): %lu\n", strlen(src_strlcpy), ret_strlcpy);
	printf("Destination (expected 'Hell'): '%s'\n\n", dest_trunc);

	// Test 3: Size is 0 (should not write anything, but return src length)
	strcpy(dest_zero, "Untouched");
	ret_strlcpy = ft_strlcpy(dest_zero, src_strlcpy, 0);
	printf("--- Test 3: ft_strlcpy (Size = 0) ---\n");
	printf("Return value (expected %lu): %lu\n", strlen(src_strlcpy), ret_strlcpy);
	printf("Destination (expected 'Untouched'): '%s'\n", dest_zero);

	char	dest_strlcat[8] = "1234";
	char	src_strlcat[] = "abc";
	printf("dest_strlcat = %s\n", dest_strlcat);
	printf("src_strlcat = %s\n", src_strlcat);
	printf("ft_strlcat(dest_strlcat, src_strlcat, 0) = %ld\n", ft_strlcat(dest_strlcat, src_strlcat, 0));
	printf("ft_strlcat(dest_strlcat, src_strlcat, 8) = %ld\n", ft_strlcat(dest_strlcat, src_strlcat, 8));
	printf("dest_strlcat = %s\n", dest_strlcat);
	printf("ft_toupper('a') = %d\n", ft_toupper('a'));
	printf("ft_toupper('z') = %d\n", ft_toupper('z'));
	printf("ft_toupper('0') = %d\n", ft_toupper('0'));
	printf("ft_toupper('~') = %d\n", ft_toupper('~'));
	printf("ft_toupper(EOF) = %d\n", ft_toupper(EOF));
	printf("\n");
	printf("toupper('a') = %d\n", toupper('a'));
	printf("toupper('z') = %d\n", toupper('z'));
	printf("toupper('0') = %d\n", toupper('0'));
	printf("toupper('~') = %d\n", toupper('~'));
	printf("toupper(EOF) = %d\n", toupper(EOF));
	printf("\n");
	printf("ft_tolower('A') = %d\n", ft_tolower('A'));
	printf("ft_tolower('z') = %d\n", ft_tolower('z'));
	printf("ft_tolower('0') = %d\n", ft_tolower('0'));
	printf("ft_tolower('~') = %d\n", ft_tolower('~'));
	printf("ft_tolower(EOF) = %d\n", ft_tolower(EOF));
	printf("\n");
	printf("tolower('A') = %d\n", tolower('A'));
	printf("tolower('z') = %d\n", tolower('z'));
	printf("tolower('0') = %d\n", tolower('0'));
	printf("tolower('~') = %d\n", tolower('~'));
	printf("tolower(EOF) = %d\n", tolower(EOF));
	printf("\n");
	printf("ft_strchr(12345, '2')= %s\n", ft_strchr("12345", '2'));
	printf("ft_strchr(12345, 'p')= %p\n", (void *)ft_strchr("12345", 'p'));
	printf("ft_strchr(12345, '\\0')= %s\n", ft_strchr("12345", '\0'));
	printf("\n");
	printf("strchr(12345, '2')= %s\n", strchr("12345", '2'));
	printf("strchr(12345, 'p')= %p\n", (void *)strchr("12345", 'p'));
	printf("strchr(12345, '\\0')= %s\n", strchr("12345", '\0'));
	printf("\n");
	printf("ft_strncmp(abc, abc, 3) = %d\n", ft_strncmp("abc", "abc", 3));
	printf("ft_strncmp(abc, abd, 3) = %d\n", ft_strncmp("abc", "abd", 3));
	printf("ft_strncmp(abc, abd, 2) = %d\n", ft_strncmp("abc", "abd", 2));
	printf("ft_strncmp(abc, abd, 0) = %d\n", ft_strncmp("abc", "abd", 2));
	printf("\n");
	printf("strncmp(abc, abc, 3) = %d\n", strncmp("abc", "abc", 3));
	printf("strncmp(abc, abd, 3) = %d\n", strncmp("abc", "abd", 3));
	printf("strncmp(abc, abd, 2) = %d\n", strncmp("abc", "abd", 2));
	printf("strncmp(abc, abd, 0) = %d\n", strncmp("abc", "abd", 2));
	printf("\n");
	printf("ft_memchr(abc, b, 3) = %s\n", (char *)ft_memchr("abc", 'b', 3));
	printf("ft_memchr(test_1test, 1, 10) = %s\n", (char *)ft_memchr("test_1test", '1', 10));
	printf("ft_memchr(test_1test, 5, 10) = %p\n", ft_memchr("test_1test", '5', 10));
	printf("\n");
	printf("memchr(abc, b, 3) = %s\n", (char *)memchr("abc", 'b', 3));
	printf("memchr(test_1test, 1, 10) = %s\n", (char *)memchr("test_1test", '1', 10));
	printf("memchr(test_1test, 5, 10) = %p\n", memchr("test_1test", '5', 10));
	printf("\n");
	printf("ft_strncmp(abc, abc, 3) = %d\n", ft_strncmp("abc", "abc", 3));
	printf("ft_strncmp(abc, abd, 3) = %d\n", ft_strncmp("abc", "abd", 3));
	printf("ft_strncmp(abc, abd, 2) = %d\n", ft_strncmp("abc", "abd", 2));
	printf("ft_strncmp(abc, abd, 0) = %d\n", ft_strncmp("abc", "abd", 2));
	printf("\n");
	printf("strncmp(abc, abc, 3) = %d\n", strncmp("abc", "abc", 3));
	printf("strncmp(abc, abd, 3) = %d\n", strncmp("abc", "abd", 3));
	printf("strncmp(abc, abd, 2) = %d\n", strncmp("abc", "abd", 2));
	printf("strncmp(abc, abd, 0) = %d\n", strncmp("abc", "abd", 2));
	printf("\n");
	printf("memcmp(abc, abc, 3) = %d\n", memcmp("abc", "abc", 3));
	printf("memcmp(, abc, 3) = %d\n", memcmp("", "abc", 3));
	printf("memcmp(abc, abc, 0) = %d\n", memcmp("abc", "abc", 0));
	printf("memcmp(abc, abcdefg, 10) = %d\n", memcmp("abc", "abcdefg", 10));
	printf("\n");
	printf("ft_memcmp(abc, abc, 3) = %d\n", ft_memcmp("abc", "abc", 3));
	printf("ft_memcmp(, abc, 3) = %d\n", ft_memcmp("", "abc", 3));
	printf("ft_memcmp(abc, abc, 0) = %d\n", ft_memcmp("abc", "abc", 0));
	printf("ft_memcmp(abc, abcdefg, 10) = %d\n", ft_memcmp("abc", "abcdefg", 10));
	printf("strnstr(123abc123, abc, 9) = %s\n", strnstr("123abc123", "abc", 9));
	printf("strnstr(123abc123, abc, 4) = %p\n", strnstr("123abc123", "abc", 4));
	printf("strnstr(123abc123, abc, 0) = %p\n", strnstr("123abc123", "abc", 0));
	printf("strnstr(123abc123, , 9) = %s\n", strnstr("123abc123", "", 9));
	printf("strnstr(, abc, 9) = %p\n", strnstr("", "abc", 9));
	printf("strnstr(123abc123xyz, xyz, 20) = %s\n", strnstr("123abc123xyz", "xyz", 20));
	printf("ft_strnstr(123abc123, abc, 9) = %s\n", ft_strnstr("123abc123", "abc", 9));
	printf("ft_strnstr(123abc123, abc, 4) = %p\n", ft_strnstr("123abc123", "abc", 4));
	printf("ft_strnstr(123abc123, abc, 0) = %p\n", ft_strnstr("123abc123", "abc", 0));
	printf("ft_strnstr(123abc123, , 9) = %s\n", ft_strnstr("123abc123", "", 9));
	printf("ft_strnstr(, abc, 9) = %p\n", ft_strnstr("", "abc", 9));
	printf("ft_strnstr(123abc123xyz, xyz, 20) = %s\n", ft_strnstr("123abc123xyz", "xyz", 20));

	printf("ft_atoi('    -123abc456') = %d\n", ft_atoi("    -123abc456"));
	printf("INT_MAX = %d\n", INT_MAX);
	printf("INT_MIN = %d\n", INT_MIN);
	printf("ft_atoi('  	2147483647') = %d\n", ft_atoi("  	2147483647"));
	printf("ft_atoi('  	-2147483648') = %d\n", ft_atoi("  	-2147483648"));
	int	*array;
	array = (int *)ft_calloc(3, sizeof(int));
	printf("array = (int *)ft_calloc(3, sizeof(int))\n");
	for (size_t i = 0; i < 3 * sizeof(int); i++)
		printf("array[%zu] = %d\n", i, ((unsigned char *)array)[i]);
	free(array);
	array = (int *)ft_calloc(3, 0);
	printf("array = (int *)ft_calloc(3, 0)\n");
	printf("array = %p\n", array);
	free(array);
	array = (int *)ft_calloc(2, (size_t)-1);
	printf("array = (int *)ft_calloc((size_t)-1)\n");
	printf("array = %p\n", array);
	free(array);
	array = (int *)calloc(3, sizeof(int));
	printf("array = (int *)calloc(3, sizeof(int))\n");
	for (size_t i = 0; i < 3 * sizeof(int); i++)
		printf("array[%zu] = %d\n", i, ((unsigned char *)array)[i]);
	free(array);
	array = (int *)calloc(3, 0);
	printf("array = (int *)calloc(3, 0)\n");
	printf("array = %p\n", array);
	free(array);
	array = (int *)calloc(2, (size_t)-1);
	printf("array = (int *)calloc((size_t)-1)\n");
	printf("array = %p\n", array);
	free(array);

	char	*dup;
	dup = ft_strdup("abc");
	printf("dup = %s\n", dup);
	free(dup);
	dup = ft_strdup("");
	printf("dup = %s\n", dup);
	free(dup);;
	printf("\n");
	printf("ft_substr('abc123abc', 3, 3) = %s\n", ft_substr("abc123abc", 3, 3));
	printf("ft_substr('abc123abc', 3, 6) = %s\n", ft_substr("abc123abc", 3, 6));
	printf("ft_substr('abc123abc', 3, 99) = %s\n", ft_substr("abc123abc", 3, 99));
	printf("ft_substr('', 3, 99) = %s\n", ft_substr("", 3, 99));
	printf("ft_substr('abc', 2, 5) = %s\n", ft_substr("abc", 2, 5));
	printf("\n");
	printf("ft_strjoin('abc', '123') = %s\n", ft_strjoin("abc", "123"));
	printf("ft_strjoin('', '123') = %s\n", ft_strjoin("", "123"));
	printf("ft_strjoin(NULL , '123') = %s\n", ft_strjoin(NULL , "123"));
	printf("ft_strjoin('abc', NULL) = %s\n", ft_strjoin("abc", NULL));
	printf("\n");
	printf("ft_strtrim('  Hello World!!!', ' !') = %s\n", ft_strtrim("  Hello World!!!", " !"));
	printf("ft_strtrim(' ! Hello World!!!  !', ' !') = %s\n", ft_strtrim(" ! Hello World!!!  !", " !"));
	printf("ft_strtrim('', ' !') = %s\n", ft_strtrim("", " !"));
	printf("ft_strtrim('abc123abc', '') = %s\n", ft_strtrim("abc123abc", ""));
	printf("ft_strtrim(NULL, NULL ) = %p\n", ft_strtrim(NULL, NULL));
	printf("\nSplit tests:\n");
	char	**split = ft_split(" abc 123  test  ", ' ');
	for (int i = 0; NULL != split[i]; i++)
		printf("%s\n", split[i]);
	printf("\n");
	printf("ft_itoa(-123) = %s\n", ft_itoa(-123));
	printf("ft_itoa(923) = %s\n", ft_itoa(-923));
	printf("ft_itoa(15923) = %s\n", ft_itoa(15923));
	printf("ft_itoa(0) = %s\n", ft_itoa(0));
	printf("ft_itoa(10) = %s\n", ft_itoa(10));
	printf("ft_itoa(-0) = %s\n", ft_itoa(-0));
	printf("ft_itoa(INT_MAX) = %s\n", ft_itoa(INT_MAX));
	printf("ft_itoa(INT_MIN) = %s\n", ft_itoa(INT_MIN));
	printf("\n");
	printf("ft_strmapi('TesT123', ft_toupper_index) = %s\n", ft_strmapi("TesT123", ft_toupper_index));
	printf("ft_strmapi('', ft_toupper_index) = %s\n", ft_strmapi("", ft_toupper_index));
	printf("ft_strmapi(NULL, ft_toupper_index) = %p\n", ft_strmapi(NULL, ft_toupper_index));
	printf("\n");
	char	*ft_striteri_test = ft_strdup("AnanasArroz");
	printf("ft_striteri_test = %s\n", ft_striteri_test);
	ft_striteri(ft_striteri_test, ft_even_uneven);
	printf("ft_striteri_test = %s\n", ft_striteri_test);
	ft_putchar_fd('\n', 1);
	ft_putstr_fd("test ft_putstr_fd\n", 1);
	ft_putendl_fd("test ft_putendl_fd", 1);
	ft_putchar_fd('\n', 1);
	ft_putnbr_fd(-123, 1);
	ft_putchar_fd('\n', 1);
	ft_putnbr_fd(INT_MIN, 1);
	ft_putchar_fd('\n', 1);
	ft_putnbr_fd(INT_MAX, 1);
	ft_putchar_fd('\n', 1);


}
