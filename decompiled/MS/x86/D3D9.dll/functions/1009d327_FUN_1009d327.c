/*
 * FUN_1009d327 at 1009d327
 * undefined4 __stdcall FUN_1009d327(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 1009d327-1009d399
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009d327(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  piVar1 = (int *)(param_1 + 0x18);
  do {
    iVar3 = 0;
    while (*(int *)(param_2 + iVar3 * 4) == (&DAT_100d3b64)[uVar2 * 4 + iVar3]) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 4) {
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        *param_3 = *(undefined4 *)(param_1 + 0x20);
        piVar1 = *(int **)(param_1 + 0x28);
        if (piVar1 == (int *)0x0) {
          if (iVar3 != 0) {
            return 0;
          }
          LOCK();
          *(int *)(&DAT_000066bc + *(int *)(param_1 + 0x24)) =
               *(int *)(&DAT_000066bc + *(int *)(param_1 + 0x24)) + 1;
          UNLOCK();
        }
        else {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return 0x80004002;
}

