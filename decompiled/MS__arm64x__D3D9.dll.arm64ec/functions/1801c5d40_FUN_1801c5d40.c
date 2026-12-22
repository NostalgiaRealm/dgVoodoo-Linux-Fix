/*
 * FUN_1801c5d40 at 1801c5d40
 * undefined FUN_1801c5d40(void)
 * Address ranges: 1801c5d40-1801c5eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c5d40(longlong param_1,ulonglong param_2,undefined4 *param_3)

{
  bool bVar1;
  ulonglong uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  longlong extraout_x8;
  ulonglong uVar6;
  longlong lVar7;
  code *extraout_x11;
  undefined4 uVar8;
  
  uVar2 = param_2 & 0xffffffff;
  uVar8 = 0x8876086c;
  if ((uint)param_2 < 6 && param_3 != (undefined4 *)0x0) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar4 == 0) {
        FUN_180105a30();
      }
    }
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    if (*(char *)(param_1 + -0x642c) == '\0') {
      *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x6420) = *param_3;
      lVar7 = param_1 + uVar2 * 0x10;
      *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x641c) = param_3[1];
      *(undefined4 *)(param_1 + (uVar2 + 0x42) * 0x10 + -0x6838) = param_3[2];
      *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x6414) = param_3[3];
      uVar5 = (*(code *)puVar3)();
      (*extraout_x11)(uVar5,param_2 & 0xffffffff,lVar7 + extraout_x8);
    }
    else {
      lVar7 = *(longlong *)
               (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
      *(undefined4 *)(lVar7 + uVar2 * 0x10 + 0x4a54) = *param_3;
      *(undefined4 *)(lVar7 + uVar2 * 0x10 + 0x4a58) = param_3[1];
      *(undefined4 *)(lVar7 + uVar2 * 0x10 + 0x4a5c) = param_3[2];
      uVar6 = uVar2 >> 3 & 7;
      *(undefined4 *)(lVar7 + (uVar2 + 0x4a6) * 0x10) = param_3[3];
      lVar7 = lVar7 + ((uVar2 >> 6) + 0x159c) * 8;
      *(byte *)(lVar7 + uVar6) = *(byte *)(lVar7 + uVar6) | (byte)(1 << (param_2 & 7));
    }
    uVar8 = 0;
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return uVar8;
}

