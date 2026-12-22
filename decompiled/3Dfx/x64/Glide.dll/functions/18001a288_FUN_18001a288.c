/*
 * FUN_18001a288 at 18001a288
 * undefined __fastcall FUN_18001a288(longlong param_1)
 * Address ranges: 18001a288-18001a350
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a288(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong local_28 [4];
  
  local_28[0] = param_1 + 0x3c50;
  local_28[1] = param_1 + 0x6c90;
  local_28[2] = param_1 + 0x9cd0;
  lVar1 = *(longlong *)(param_1 + 8);
  for (iVar2 = 0; iVar2 < *(int *)(lVar1 + 0x33); iVar2 = iVar2 + 1) {
    FUN_18002e0dc(local_28[iVar2]);
    lVar1 = *(longlong *)(param_1 + 8);
  }
  FUN_18002e23c(param_1 + 0x3b60);
  FUN_18001fe5c((longlong *)(param_1 + 0x34e8));
  FUN_180018b3c(param_1);
  if (*(ulonglong *)(param_1 + 0x3228) != 0) {
    FUN_180042140(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3228),(undefined *)0x0,'\x01');
  }
  (**(code **)(**(longlong **)(param_1 + 0x3228) + 0x10))();
  *(undefined8 *)(param_1 + 0x3228) = 0;
  FUN_180044154(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
  return;
}

