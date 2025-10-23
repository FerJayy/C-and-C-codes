#include <stdio.h>

int main ()
{
  int k[100000], n[100000], m[100000], t;
  scanf ("%d\n", &t);


  for (int i = 1; i <= t; i++)
    {
      scanf ("%d%d%d", &k[i], &n[i], &m[i]);
    }

  for (int j = 1; j <= t; j++)
    {
      if (n[j] + m[j] < k[j])
	{
	  printf ("Case #%d: no\n", j);

	}
      else if (n[j] + m[j] >= k[j])
	{
	  printf ("Case #%d: yes\n", j);
	}
    }
  return 0;
}
