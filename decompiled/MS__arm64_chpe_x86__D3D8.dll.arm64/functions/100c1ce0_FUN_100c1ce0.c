/*
 * FUN_100c1ce0 at 100c1ce0
 * undefined FUN_100c1ce0(void)
 * Address ranges: 100c1ce0-100c1f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c1ce0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined8 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint local_1d0;
  undefined1 auStack_1cc [4];
  uint local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0;
  undefined1 local_1bf;
  undefined1 local_1be;
  undefined1 local_1bd;
  undefined1 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined1 auStack_178 [252];
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  
  iVar4 = param_1 + -0x70;
  iVar1 = FUN_10006b70(iVar4,param_2,param_3,param_4,param_5,param_6,param_7,0x116);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_180 = 0;
  local_1b8 = *(undefined4 *)(*(int *)(param_1 + -0x28) + param_2 * 4);
  iVar1 = FUN_10006bf0(iVar4,param_6,&local_1b4,param_4,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
  if (iVar1 == 0) {
    FUN_10006d80(0);
  }
  FUN_101409f0(auStack_1cc);
  uVar2 = FUN_10004be0(iVar4,param_3);
  FUN_1011ec30(auStack_178,uVar2,0x134);
  local_1c8 = param_5;
  local_1c4 = FUN_100035e0(iVar4,param_3);
  local_1c0 = local_7b;
  local_1bf = local_7a;
  local_1be = local_79;
  local_1bd = 1;
  local_1bc = *(int *)(param_1 + -0x50) == 0x78;
  uVar3 = FUN_100c0e70(iVar4,param_2,param_3,param_4,local_1b4,uStack_1b0,local_7c,&local_1c8);
  iVar4 = -0x7ff8fff2;
  local_1d0 = uVar3;
  if (uVar3 == 0) goto LAB_100c1ee4;
  iVar4 = FUN_100c41e0(uVar3,&local_1b8);
  if (-1 < iVar4) {
    iVar4 = FUN_100c49f0(uVar3 + 0x58e0,&DAT_10148100,param_7);
    if (-1 < iVar4) {
      uVar5 = FUN_1000f570(param_1 + 0x10,&local_1d0);
      if ((uVar5 & 1) != 0) {
        param_6[1] = uStack_1ac;
        *param_6 = CONCAT44(uStack_1b0,local_1b4);
        param_6[3] = uStack_19c;
        param_6[2] = uStack_1a4;
        param_6[5] = uStack_18c;
        param_6[4] = uStack_194;
        *(undefined4 *)(param_6 + 6) = uStack_184;
        goto LAB_100c1ec8;
      }
      iVar4 = -0x7ff8fff2;
    }
    FUN_100c4530(uVar3);
  }
LAB_100c1ec8:
  if (iVar4 < 0) {
    FUN_100c40b0(uVar3);
    FUN_1011e2d0(*(undefined4 *)(uVar3 - 4));
  }
LAB_100c1ee4:
  FUN_10140940(auStack_1cc);
  (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  if ((-1 < iVar4) && ((param_5 >> 1 & 1) == 0)) {
    FUN_10140ca0();
  }
  return iVar4;
}

