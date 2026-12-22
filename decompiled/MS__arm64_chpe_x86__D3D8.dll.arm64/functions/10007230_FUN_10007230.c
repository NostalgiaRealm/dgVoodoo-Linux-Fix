/*
 * FUN_10007230 at 10007230
 * undefined FUN_10007230(void)
 * Address ranges: 10007230-100074c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007230(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined1 auStack_44 [4];
  
  piVar1 = (int *)(param_1 + 0xb2c);
  *piVar1 = param_2;
  iVar6 = -0x7789f796;
  if ((&DAT_101587c0)[param_2 * 0x8c] == 0) goto LAB_10007494;
  *(int *)(param_1 + 0xb24) = (&DAT_101587c0)[param_2 * 0x8c];
  FUN_101409f0(auStack_44);
  uVar7 = FUN_10021bc0(param_1);
  if ((uVar7 & 1) != 0) {
    uVar7 = FUN_10002bf0(*(undefined4 *)(param_1 + 0xacc),*piVar1);
    pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if ((uVar7 & 1) != 0) {
      iVar6 = -0x7fffbffb;
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar5 = (*extraout_w11)(uVar4);
      if (iVar5 == 0) {
        uVar4 = FUN_10042290((&DAT_101587d0)[*piVar1 * 0x8c],(&DAT_101587c8)[param_2 * 0x8c]);
LAB_10007330:
        *(undefined4 *)(param_1 + 0x14) = uVar4;
      }
      else if (iVar5 == 1) {
        uVar4 = FUN_10056320((&DAT_101587d0)[*piVar1 * 0x8c],(&DAT_101587c8)[param_2 * 0x8c]);
        goto LAB_10007330;
      }
      piVar1 = (int *)(param_1 + 0x14);
      if (*piVar1 != 0) {
        *(undefined1 *)(*piVar1 + 0xc) = 0;
        *(undefined1 *)(param_1 + 0xac8) = 0;
        iVar6 = -0x7fffbffb;
        *(undefined4 *)(*piVar1 + 4) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xac0) = 0xffffffff;
        *(undefined4 *)(*piVar1 + 8) = 0xff000000;
        *(undefined4 *)(param_1 + 0xac4) = 0xff000000;
        *(undefined1 *)(*piVar1 + 0xd) = 0;
        *(undefined1 *)(*piVar1 + 0xe) = *(undefined1 *)(DAT_1015cfec + 0x95e);
        uVar4 = (*pcVar2)();
        cVar3 = (*extraout_w11_00)(uVar4,param_5);
        if (cVar3 != '\0') {
          FUN_10022c10(param_1);
          iVar6 = FUN_10007040(param_1,param_3,param_4);
          if (-1 < iVar6) goto LAB_10007488;
          uVar4 = (*pcVar2)();
          (*extraout_w11_01)(uVar4);
        }
        uVar4 = (*pcVar2)();
        (*extraout_w11_02)(uVar4);
        *piVar1 = 0;
      }
    }
    *(int *)(param_1 + 0xb24) = 0;
    *(undefined4 *)(param_1 + 0xb28) = 0;
    FUN_1011e2d0(*(undefined4 *)(*(int *)(param_1 + 0xabc) + -4));
    *(int *)(param_1 + 0xabc) = 0;
  }
LAB_10007488:
  FUN_10140940(auStack_44);
LAB_10007494:
  *(byte *)(param_1 + 0x100) = (byte)~(byte)((uint)iVar6 >> 0x18) >> 7;
  return iVar6;
}

