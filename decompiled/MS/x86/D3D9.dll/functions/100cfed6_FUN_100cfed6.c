/*
 * FUN_100cfed6 at 100cfed6
 * int __thiscall FUN_100cfed6(void * this, int param_1)
 * Address ranges: 100cfed6-100cff5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100cfed6(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22c0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22d0)[iVar1]) {
          iVar1 = 0;
          do {
            if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22e0)[iVar1]) {
              iVar1 = 0;
              do {
                if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22f0)[iVar1]) {
                  return 0;
                }
                iVar1 = iVar1 + 1;
              } while (iVar1 != 4);
              return (int)this + 0x3c;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          return (int)this + 0x30;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      return (int)this + 0x24;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  return (int)this + 0x18;
}

