/*
 * FUN_1009d98f at 1009d98f
 * undefined __fastcall FUN_1009d98f(int param_1)
 * Address ranges: 1009d98f-1009d9cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d98f(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  
  if (*(LPVOID *)(param_1 + 0x48) != (LPVOID)0x0) {
    FUN_1009d2dc(*(LPVOID *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar3 = 0;
  iVar2 = 4;
  do {
    pvVar1 = *(LPVOID *)(iVar3 + 0x38 + param_1);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_1009d2dc(pvVar1);
      *(undefined4 *)(iVar3 + 0x38 + param_1) = 0;
    }
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

