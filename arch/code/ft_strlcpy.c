size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t i;
	size_t source_size;

	i = 0;
	source_size = 0;

	while((unsigned char)src[source_size])
		source_size++;
	if (size == 0)
		return (source_size);
	while (i < size - 1 && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (source_size);
}
