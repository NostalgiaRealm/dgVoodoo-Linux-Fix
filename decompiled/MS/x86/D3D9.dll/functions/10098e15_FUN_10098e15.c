/*
 * FUN_10098e15 at 10098e15
 * undefined __stdcall FUN_10098e15(int param_1, char param_2)
 * Address ranges: 10098e15-10098e5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10098e15(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + -8);
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  FUN_10013953(puVar3 + 2);
  FUN_1009d98f((int)puVar3);
  if (param_2 == '\0') {
    LOCK();
    piVar1 = puVar3 + 0x3e;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (puVar3[0x3d] + iVar2 + -1 == 0) {
      FUN_1009d9cd(puVar3);
    }
  }
  return;
}

