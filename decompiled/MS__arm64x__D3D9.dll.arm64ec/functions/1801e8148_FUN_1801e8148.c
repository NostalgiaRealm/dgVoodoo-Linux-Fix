/*
 * FUN_1801e8148 at 1801e8148
 * undefined FUN_1801e8148(void)
 * Address ranges: 1801e8148-1801e839f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801e8148(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int *param_6,undefined8 param_7,undefined4 *param_8,uint param_9,
                  undefined8 param_10,uint param_11)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  int *piVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *pcVar9;
  code *extraout_x11_03;
  code *extraout_x11_04;
  uint uVar10;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  cVar3 = true;
  bVar1 = false;
  if (param_9 == 1) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar6 = (*extraout_x11)(param_2,param_3,param_4,0);
    uVar7 = FUN_1801f2a58(uVar6,param_5,param_6);
    if ((uVar7 & 1) == 0) {
      uVar7 = FUN_1801e8090(uVar6,param_5,param_6,param_7,param_8);
      if ((uVar7 & 1) == 0) {
        return '\0';
      }
    }
    else {
      iVar5 = *param_5;
      if (iVar5 == -8) {
        if (param_11 < 0x275) {
          cVar3 = false;
          bVar1 = (bool)cVar3;
          goto LAB_1801e8260;
        }
      }
      else {
        bVar1 = (bool)cVar3;
        if (iVar5 == 0 || iVar5 == -7) goto LAB_1801e8260;
      }
      cVar3 = *param_6 == iVar5 || 0x277 < param_11;
      bVar1 = (bool)cVar3;
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_1801e8260:
  uVar10 = 0;
  do {
    if (cVar3 == '\0') {
      return '\0';
    }
    (*(code *)puVar2)(0x18021e000);
    uVar4 = (*extraout_x11_00)(param_2,param_3,param_4);
    if (uVar4 <= uVar10) {
      return cVar3;
    }
    (*(code *)puVar2)(0x18021e000);
    uVar6 = (*extraout_x11_01)(param_2,param_3,param_4,uVar10);
    iVar5 = FUN_18021c750(uVar6,&DAT_1802305b4);
    if (iVar5 == 0) {
      if (bVar1 != false) {
        return '\0';
      }
      (*(code *)puVar2)(0x18021e000);
      piVar8 = param_5;
      pcVar9 = extraout_x11_02;
LAB_1801e82f4:
      cVar3 = (*pcVar9)(param_2,param_3,param_4,uVar10,piVar8);
    }
    else {
      iVar5 = FUN_18021c750(uVar6,&DAT_180222fb0);
      if (iVar5 == 0) {
        if (bVar1 != false) {
          return '\0';
        }
        (*(code *)puVar2)(0x18021e000);
        piVar8 = param_6;
        pcVar9 = extraout_x11_03;
        goto LAB_1801e82f4;
      }
      iVar5 = FUN_18021c750(uVar6,s_refrate_1802305d0);
      if (iVar5 == 0) {
        (*(code *)puVar2)(0x18021e000);
        cVar3 = (*extraout_x11_04)(param_2,param_3,param_4,uVar10,param_7);
        *param_8 = 1;
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}

