/*
 * FUN_100d3388 at 100d3388
 * undefined FUN_100d3388(void)
 * Address ranges: 100d3388-100d34a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d3388(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),param_2 + 4);
  (*extraout_w11)(uVar2);
  uVar2 = (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),param_2 + 0xb4);
  (*extraout_w11_00)(uVar2);
  if (*(int *)(param_2 + 0x164) != 0) {
    uVar2 = (*pcVar1)();
    (*extraout_w11_01)(uVar2,1);
  }
  FUN_1011e2b0(*(undefined4 *)(param_2 + 0x97c));
  FUN_1011e2b0(*(undefined4 *)(param_2 + 0x978));
  FUN_1011e240(*(undefined4 *)(param_2 + 0x980),0);
  FUN_1011e240(*(undefined4 *)(param_2 + 0x168),0x4858);
  if (*(int *)(param_2 + 0x984) != 0) {
    (*(code *)PTR_FUN_10154130)(*(int *)(param_2 + 0x984),0,0x8000);
  }
  return;
}

