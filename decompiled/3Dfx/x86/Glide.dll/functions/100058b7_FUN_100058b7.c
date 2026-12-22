/*
 * FUN_100058b7 at 100058b7
 * undefined4 __thiscall FUN_100058b7(void * this, int param_1)
 * Address ranges: 100058b7-1000593d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100058b7(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052220)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052230)[iVar1]) {
          iVar1 = 0;
          do {
            if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052240)[iVar1]) {
              iVar1 = 0;
              do {
                if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052250)[iVar1]) {
                  return 0;
                }
                iVar1 = iVar1 + 1;
              } while (iVar1 != 4);
              return *(undefined4 *)((int)this + 0x40);
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          return *(undefined4 *)((int)this + 0x34);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      return *(undefined4 *)((int)this + 0x28);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  return *(undefined4 *)((int)this + 0x1c);
}

