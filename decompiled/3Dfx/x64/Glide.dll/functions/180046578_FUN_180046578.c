/*
 * FUN_180046578 at 180046578
 * undefined __fastcall FUN_180046578(longlong param_1)
 * Address ranges: 180046578-1800465ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046578(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xb28);
  if (iVar1 != 0) {
    uVar2 = *(undefined8 *)(param_1 + 0xb20);
    FUN_1800466b4(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xd0))
              (*(longlong **)(param_1 + 0x688),iVar1,uVar2);
    *(undefined4 *)(param_1 + 0xb28) = 0;
  }
  return;
}

