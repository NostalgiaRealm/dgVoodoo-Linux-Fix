/*
 * FUN_1007e145 at 1007e145
 * undefined __stdcall FUN_1007e145(int param_1, char param_2)
 * Address ranges: 1007e145-1007e18c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e145(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + -8);
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  FUN_1000f973(puVar3 + 2);
  FUN_10081608((int)puVar3);
  if (param_2 == '\0') {
    LOCK();
    piVar1 = puVar3 + 0x39;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (puVar3[0x38] + iVar2 + -1 == 0) {
      FUN_1008163f(puVar3);
    }
  }
  return;
}

