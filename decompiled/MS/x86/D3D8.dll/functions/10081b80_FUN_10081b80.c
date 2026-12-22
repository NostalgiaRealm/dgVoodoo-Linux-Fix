/*
 * FUN_10081b80 at 10081b80
 * undefined4 __stdcall FUN_10081b80(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10081b80-10081be7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10081b80(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  piVar1 = (int *)(param_1 + 0xf0);
  do {
    iVar3 = 0;
    while (*(int *)(param_2 + iVar3 * 4) == (&DAT_100c0e28)[uVar2 * 4 + iVar3]) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 4) {
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        *param_3 = *(undefined4 *)(param_1 + 0xf8);
        if (iVar3 == 0) {
          LOCK();
          *(int *)(&DAT_000058e4 + *(int *)(param_1 + 0xfc)) =
               *(int *)(&DAT_000058e4 + *(int *)(param_1 + 0xfc)) + 1;
          UNLOCK();
        }
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return 0x80004002;
}

