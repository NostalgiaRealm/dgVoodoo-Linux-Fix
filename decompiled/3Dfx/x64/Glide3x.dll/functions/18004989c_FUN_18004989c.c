/*
 * FUN_18004989c at 18004989c
 * undefined __fastcall FUN_18004989c(longlong param_1)
 * Address ranges: 18004989c-1800498f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004989c(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xb28);
  if (iVar1 != 0) {
    uVar2 = *(undefined8 *)(param_1 + 0xb20);
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xd0))
              (*(longlong **)(param_1 + 0x688),iVar1,uVar2);
    *(undefined4 *)(param_1 + 0xb28) = 0;
  }
  return;
}

