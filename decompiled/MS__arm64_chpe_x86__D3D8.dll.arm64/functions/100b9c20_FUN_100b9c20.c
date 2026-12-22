/*
 * FUN_100b9c20 at 100b9c20
 * undefined FUN_100b9c20(void)
 * Address ranges: 100b9c20-100ba01f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b9c20(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                undefined8 param_5,int param_6,int param_7,uint param_8)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong extraout_x1;
  ulonglong uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  
  if ((param_7 == 0) || ((*param_2 >> 0x11 & 1) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  iVar12 = param_7;
  if (!bVar5) {
    iVar12 = 0;
  }
  iVar6 = FUN_100b8378(param_1,param_2,param_3,param_4,iVar12);
  iVar12 = iVar6;
  if (iVar6 == param_7) goto LAB_100b9ff0;
  uVar13 = param_8 & 0xff ^ 1;
  uVar10 = (uVar13 & 0x1f) << 3 | 7;
  cVar4 = (char)uVar13 + '\x03';
  uVar13 = (uint)(*(char *)((int)param_2 + 5) != '\0') |
           (uint)(*(char *)((int)param_2 + 6) != '\0') << 1;
  iVar2 = param_7;
  if (uVar13 - 1 < 2) {
    uVar8 = FUN_1010a3b8(param_2 + 3,cVar4,1);
    uVar7 = 0x55;
    if (uVar13 != 1) {
      uVar7 = 0xaa;
    }
    FUN_100b9920(param_1,param_2,iVar6,uVar7,1,uVar8,param_8 & 0xff);
    FUN_100b9920(param_1,param_2,iVar6,0,1,iVar6,param_8 & 0xff);
    if (param_7 == 0 || param_6 != 1) {
      iVar2 = iVar6;
    }
    uVar11 = 0;
    if (uVar13 != 1) {
      uVar11 = 0x55;
    }
    FUN_100b7918(param_1,param_2,iVar2,uVar10,uVar8,iVar6,uVar8,param_4,uVar11);
    FUN_1010a478(param_2 + 3,uVar8);
    if (param_7 == 0 || param_6 != 1) {
      iVar3 = param_7;
      if (param_7 == 0) {
        iVar3 = iVar6;
      }
      FUN_100b7700(param_1,param_2,iVar3,uVar10,iVar6,1,param_6);
    }
joined_r0x100b9fbc:
    if (iVar2 != param_7) goto LAB_100b9ff0;
    FUN_1010a478(param_2 + 3,iVar6);
  }
  else {
    if (uVar13 != 0) {
      if (uVar13 != 3) goto LAB_100b9ff0;
      puVar1 = param_2 + 3;
      uVar9 = 1;
      uVar7 = FUN_1010a3b8(puVar1,cVar4,1);
      uVar8 = FUN_1010a3b8(puVar1,extraout_x1 & 0xffffffff,uVar9 & 0xffffffff);
      uVar13 = param_8 & 0xff;
      FUN_100b9920(param_1,param_2,iVar6,0x55,1,uVar7,param_8 & 0xff);
      FUN_100b9920(param_1,param_2,iVar6,0,1,uVar8,uVar13);
      FUN_100b7918(param_1,param_2,uVar7,uVar10,uVar7,uVar8,uVar7,param_4,0);
      FUN_100b9920(param_1,param_2,iVar6,0xff,1,uVar8,uVar13);
      FUN_100b9920(param_1,param_2,iVar6,0xaa,1,iVar6,uVar13);
      FUN_100b7918(param_1,param_2,iVar6,uVar10,uVar8,iVar6,uVar8,param_4,0);
      FUN_1010a478(puVar1,uVar8);
      if (param_7 == 0 || param_6 != 1) {
        iVar2 = iVar6;
      }
      FUN_100b7918(param_1,param_2,iVar6,uVar10,iVar6,uVar7,iVar6,param_4,0x55);
      FUN_1010a478(puVar1,uVar7);
      if (param_7 == 0 || param_6 != 1) {
        iVar3 = param_7;
        if (param_7 == 0) {
          iVar3 = iVar6;
        }
        FUN_100b7700(param_1,param_2,iVar3,uVar10,iVar6,1,param_6);
      }
      goto joined_r0x100b9fbc;
    }
    if (param_7 == 0) {
      param_7 = iVar6;
    }
    FUN_100b9920(param_1,param_2,iVar6,0,param_6,param_7,param_8 & 0xff);
  }
  iVar12 = param_7;
  if (param_7 != iVar6) {
    FUN_1010a478(param_2 + 3,iVar6);
  }
LAB_100b9ff0:
  FUN_1010a478(param_2 + 3,param_4);
  return iVar12;
}

