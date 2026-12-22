/*
 * FUN_10045278 at 10045278
 * undefined FUN_10045278(void)
 * Address ranges: 10045278-10045477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10045278(int param_1,int param_2,uint param_3,int param_4,undefined4 *param_5,int param_6,
            uint param_7)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  code *extraout_w11;
  undefined4 uVar8;
  
  iVar6 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar6 == 0) {
    FUN_10001be0(0);
  }
  uVar8 = 0x80070057;
  if (((param_5 != (undefined4 *)0x0) &&
      (((param_4 != 0 || (((param_7 & 1) != 0 && ((param_3 >> 3 & 1) == 0)))) &&
       (*param_5 = 0, param_6 == 0 && (param_3 & 0xfffff800) == 0)))) &&
     ((uVar8 = 0x80004001, (param_3 & 0x30) == 0 &&
      (uVar8 = 0x887600d4, *(char *)(param_1 + 0x108) != '\0')))) {
    uVar8 = 0x8007000e;
    puVar7 = (undefined4 *)FUN_1009ec20(0x414);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = &PTR_FUN_100c06e4;
      puVar7[1] = param_2;
      puVar7[2] = 1;
      puVar7[3] = param_1;
      puVar7[4] = param_3;
      if (param_2 != 0) {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(param_2);
      }
      FUN_100486f0(puVar7,0,0,0x100,param_4);
      puVar1 = (uint *)(param_1 + 0x13c);
      piVar2 = (int *)(param_1 + 0x134);
      uVar4 = *puVar1;
      puVar3 = (uint *)(param_1 + 0x138);
      if (*puVar3 == uVar4) {
        uVar5 = uVar4 << 1;
        if (uVar4 == 0) {
          uVar5 = 0x10;
        }
        iVar6 = uVar5 * 4;
        if (uVar5 >> 0x1e != 0) {
          iVar6 = -1;
        }
        iVar6 = FUN_1009ed10(iVar6);
        if (iVar6 == 0) {
          FUN_10048260(puVar7);
          FUN_1009ecc0(puVar7,0x414);
          goto LAB_1004542c;
        }
        FUN_1009f000(iVar6,*piVar2,((ulonglong)*puVar1 & 0x3fffffff) << 2);
        FUN_1009ed30(*piVar2);
        *piVar2 = iVar6;
        *puVar1 = uVar5;
      }
      uVar8 = 0;
      *(undefined4 **)(*piVar2 + *puVar3 * 4) = puVar7;
      *puVar3 = *puVar3 + 1;
      *param_5 = puVar7;
    }
  }
LAB_1004542c:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar8;
}

