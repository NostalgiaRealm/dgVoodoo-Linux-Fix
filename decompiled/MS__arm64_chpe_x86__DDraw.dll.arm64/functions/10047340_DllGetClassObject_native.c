/*
 * DllGetClassObject_native at 10047340
 * undefined DllGetClassObject_native(void)
 * Address ranges: 10047340-100476b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DllGetClassObject_native(undefined8 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_1003c7d0(s_DllGetClassObject_100c1d70);
  if (iVar1 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar2 = (*extraout_w11)(param_1,param_2,param_3);
    return uVar2;
  }
  FUN_10002bc0();
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_3 = 0;
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  iVar1 = FUN_1009efb0(param_1,&DAT_100bf870,0x10);
  if (iVar1 == 0) {
    puVar3 = DAT_100d1a80;
    if (DAT_100d1a80 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_1009ec20(0x58);
      if (puVar3 == (undefined4 *)0x0) {
        uVar2 = 0x8007000e;
        DAT_100d1a80 = (undefined4 *)0x0;
        goto LAB_10047688;
      }
      uVar6 = param_1[1];
      uVar5 = *param_1;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined8 *)(puVar3 + 5) = 0;
      *(undefined8 *)(puVar3 + 3) = 0;
      *(undefined8 *)(puVar3 + 9) = 0;
      *(undefined8 *)(puVar3 + 7) = 0;
      *(undefined8 *)(puVar3 + 0xd) = 0;
      *(undefined8 *)(puVar3 + 0xb) = 0;
      *(undefined8 *)(puVar3 + 0xf) = 0;
      *puVar3 = &PTR_FUN_100c06d0;
      puVar3[0x11] = 0;
      uVar4 = ZEXT48(puVar3 + 0x11);
      *(undefined8 *)(puVar3 + 0x14) = uVar6;
      *(undefined8 *)(puVar3 + 0x12) = uVar5;
      FUN_1003c2c0(puVar3 + 1,&DAT_100bfab0,uVar4);
      FUN_1003c2c0(extraout_x12 & 0xffffffff,&DAT_100bfac0,uVar4 & 0xffffffff);
      DAT_100d1a80 = puVar3;
    }
  }
  else {
    iVar1 = FUN_1009efb0(param_1,&DAT_100bf880,0x10);
    if (iVar1 == 0) {
      puVar3 = DAT_100d1a7c;
      if (DAT_100d1a7c == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_1009ec20(0x58);
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0x8007000e;
          DAT_100d1a7c = (undefined4 *)0x0;
          goto LAB_10047688;
        }
        uVar6 = param_1[1];
        uVar5 = *param_1;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined8 *)(puVar3 + 5) = 0;
        *(undefined8 *)(puVar3 + 3) = 0;
        *(undefined8 *)(puVar3 + 9) = 0;
        *(undefined8 *)(puVar3 + 7) = 0;
        *(undefined8 *)(puVar3 + 0xd) = 0;
        *(undefined8 *)(puVar3 + 0xb) = 0;
        *(undefined8 *)(puVar3 + 0xf) = 0;
        *puVar3 = &PTR_FUN_100c06d0;
        puVar3[0x11] = 0;
        uVar4 = ZEXT48(puVar3 + 0x11);
        *(undefined8 *)(puVar3 + 0x14) = uVar6;
        *(undefined8 *)(puVar3 + 0x12) = uVar5;
        FUN_1003c2c0(puVar3 + 1,&DAT_100bfab0,uVar4);
        FUN_1003c2c0(extraout_x12_00 & 0xffffffff,&DAT_100bfac0,uVar4 & 0xffffffff);
        DAT_100d1a7c = puVar3;
      }
    }
    else {
      iVar1 = FUN_1009efb0(param_1,&DAT_100bf890,0x10);
      if (iVar1 != 0) {
        uVar2 = 0x80040111;
        goto LAB_10047688;
      }
      puVar3 = DAT_100d1a78;
      if (DAT_100d1a78 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_1009ec20(0x58);
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0x8007000e;
          DAT_100d1a78 = (undefined4 *)0x0;
          goto LAB_10047688;
        }
        uVar6 = param_1[1];
        uVar5 = *param_1;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined8 *)(puVar3 + 5) = 0;
        *(undefined8 *)(puVar3 + 3) = 0;
        *(undefined8 *)(puVar3 + 9) = 0;
        *(undefined8 *)(puVar3 + 7) = 0;
        *(undefined8 *)(puVar3 + 0xd) = 0;
        *(undefined8 *)(puVar3 + 0xb) = 0;
        *(undefined8 *)(puVar3 + 0xf) = 0;
        *puVar3 = &PTR_FUN_100c06d0;
        puVar3[0x11] = 0;
        uVar4 = ZEXT48(puVar3 + 0x11);
        *(undefined8 *)(puVar3 + 0x14) = uVar6;
        *(undefined8 *)(puVar3 + 0x12) = uVar5;
        FUN_1003c2c0(puVar3 + 1,&DAT_100bfab0,uVar4);
        FUN_1003c2c0(extraout_x12_01 & 0xffffffff,&DAT_100bfac0,uVar4 & 0xffffffff);
        DAT_100d1a78 = puVar3;
      }
    }
  }
  iVar1 = FUN_1009efb0(param_2,&DAT_100bfac0,0x10);
  if (iVar1 == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar2 = (*extraout_w11_00)(puVar3,param_2,param_3);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar2 = (*extraout_w11_01)(puVar3,0,param_2,param_3);
  }
LAB_10047688:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

