/*
 * FUN_1007a57d at 1007a57d
 * undefined __fastcall FUN_1007a57d(int param_1)
 * Address ranges: 1007a57d-1007a5ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007a57d(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 + 0x60;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x68); uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar2 * 4) + 4))(iVar1);
  }
  FUN_100034f3(param_1);
  return;
}

