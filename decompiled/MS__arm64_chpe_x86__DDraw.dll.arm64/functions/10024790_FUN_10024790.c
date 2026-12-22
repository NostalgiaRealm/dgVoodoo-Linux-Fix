/*
 * FUN_10024790 at 10024790
 * undefined FUN_10024790(void)
 * Address ranges: 10024790-100248ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10024790(int param_1,longlong *param_2,longlong *param_3,longlong *param_4,longlong *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  undefined4 uVar5;
  longlong lVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = *(int *)(param_1 + 0xe0);
  if (*(uint *)(param_1 + 0x1c) < 0xe) {
    iVar1 = iVar2 + *(uint *)(param_1 + 0x1c) * 4;
    cVar3 = *(char *)(iVar1 + 0x5c);
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    lVar6 = (*extraout_w11)(uVar5);
    *param_2 = lVar6 + (ulonglong)(uint)((int)cVar3 << 0xc);
    cVar3 = *(char *)(iVar1 + 0x5d);
    uVar5 = (*pcVar4)();
    lVar6 = (*extraout_w11_00)(uVar5);
    *param_3 = lVar6 + (ulonglong)(uint)((int)cVar3 << 0xc);
    cVar3 = *(char *)(iVar1 + 0x5e);
    uVar5 = (*pcVar4)();
    lVar6 = (*extraout_w11_01)(uVar5);
    *param_4 = lVar6 + (ulonglong)(uint)((int)cVar3 << 0xc);
    cVar3 = *(char *)(iVar1 + 0x5f);
    uVar5 = (*pcVar4)();
    lVar6 = (*extraout_w11_02)(uVar5);
    *param_5 = lVar6 + (ulonglong)(uint)((int)cVar3 << 0xc);
  }
  return *(undefined4 *)(iVar2 + 0xcf28);
}

