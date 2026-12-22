/*
 * FUN_1004c660 at 1004c660
 * undefined FUN_1004c660(void)
 * Address ranges: 1004c660-1004c83f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004c660(undefined4 *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar7;
  
  puVar1 = param_1 + 0xe;
  *param_1 = &PTR_FUN_10149c44;
  *puVar1 = &PTR_FUN_10149c6c;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_1[0x10] == 0) {
    uVar7 = 0;
    if (param_1[0x13] != 0) {
      do {
        iVar2 = param_1[0x12];
        iVar3 = *(int *)(iVar2 + uVar7 * 0x20 + 0x14);
        while (iVar3 != 0) {
          uVar5 = (*pcVar4)();
          uVar6 = (*extraout_w11)(uVar5);
          if (*(ulonglong *)(iVar2 + uVar7 * 0x20 + 0x18) <= uVar6) break;
          DataMemoryBarrier(2,2);
          Yield();
          iVar2 = param_1[0x12];
          iVar3 = *(int *)(iVar2 + uVar7 * 0x20 + 0x14);
        }
        uVar5 = (*pcVar4)();
        (*extraout_w11_00)(uVar5);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_1[0x13]);
    }
  }
  else if (param_1[0x19] != 0) {
    FUN_10106320(param_1[0x10],param_1[10],*(undefined8 *)(param_1 + 0x1a),
                 *(undefined8 *)(param_1 + 0x1c),param_1[4],*(undefined8 *)(param_1 + 6));
  }
  *param_1 = &PTR_FUN_10149c4c;
  *puVar1 = &PTR_FUN_10149c54;
  FUN_1011e2b0(param_1[0x12]);
  *puVar1 = &PTR_FUN_10149c54;
  *param_1 = &PTR_FUN_10149cac;
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0x78);
  }
  return param_1;
}

