/*
 * FUN_1004f128 at 1004f128
 * undefined FUN_1004f128(void)
 * Address ranges: 1004f128-1004f437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f128(int param_1,int param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  uVar5 = (uint)(*(int *)(param_1 + 0x74) != 0) | *(int *)(param_1 + 0xac) << 1;
  iVar1 = uVar5 * 0x10;
  if (((*(int *)(&DAT_100b3f30 + iVar1) != 0xff) || (*(int *)(&DAT_100b3f34 + iVar1) != 0xff)) ||
     (*(int *)(&DAT_100b3f38 + iVar1) != 0xff)) {
    uVar9 = FUN_1004b3d0(param_2,param_4,0,0,0,0,7,param_3);
    uVar10 = uVar9 & 0xffff;
    if (((uVar9 & 0xf0) != 0x80) && (uVar10 = uVar9 & 0xffff, (uVar9 & 0xf0) != 0xf0)) {
      uVar10 = FUN_1004b208(param_2,0,0,0,0,7,0);
      uVar10 = uVar10 & 0xffff;
    }
    FUN_1004d0e0(0x3c23d70a,param_2,param_3,param_4,0xa4,uVar10,uVar10,7,1);
    FUN_1004aa28(param_2,uVar10,7);
    uVar8 = FUN_1004b348(param_2,uVar10,0xa4);
    FUN_1004aba8(param_2,0,uVar10,uVar8,0,0);
    uVar9 = 0;
    if ((uVar10 & 0xf0) == 0x80) {
      uVar9 = *(uint *)(param_2 + (uVar10 & 0xf) * 4 + 0x90) >> 0x12 & 3;
    }
    if (uVar9 == 0) {
      uVar14 = *(undefined4 *)(&DAT_100b3f30 + iVar1);
      uVar13 = 0;
      puVar12 = &DAT_100b3f38;
      puVar11 = &DAT_100b3f34;
    }
    else {
      uVar13 = *(undefined4 *)(&DAT_100b3f38 + iVar1);
      uVar14 = 0;
      puVar12 = &DAT_100b3f34;
      puVar11 = &DAT_100b3f30;
    }
    puVar2 = (undefined8 *)(param_2 + 0x174);
    uVar6 = *(undefined4 *)(puVar11 + uVar5 * 0x10);
    piVar3 = (int *)(param_2 + 0x154);
    piVar4 = (int *)(param_2 + 0x134);
    uVar7 = *(undefined4 *)(puVar12 + uVar5 * 0x10);
    *(undefined4 *)(param_2 + 0x188) = uVar13;
    *puVar2 = 0x4e4600000005;
    *(undefined4 *)(param_2 + 0x17c) = uVar14;
    *(undefined4 *)(param_2 + 0x180) = uVar6;
    *(undefined4 *)(param_2 + 0x184) = uVar7;
    FUN_10080c50(param_3,(*piVar4 + *piVar3) * 0x1000000 + 0x6000000U & 0x7f000000 | 1,piVar4,piVar3
                 ,puVar2,0);
    FUN_10080c50(param_3,(*piVar3 + *piVar4) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x56,piVar4,
                 piVar3,0,0);
    FUN_1004aa28(param_2,0x70,7);
    FUN_1004aba8(param_2,0,uVar10,0xa4,0,0);
    *puVar2 = 0x400600000005;
    *(undefined4 *)(param_2 + 0x188) = 0x3b808081;
    *(undefined4 *)(param_2 + 0x184) = 0x3b808081;
    *(undefined4 *)(param_2 + 0x180) = 0x3b808081;
    *(undefined4 *)(param_2 + 0x17c) = 0x3b808081;
    FUN_10080c50(param_3,(*piVar4 + *piVar3) * 0x1000000 + 0x6000000U & 0x7f000000 | 0x2038,piVar4,
                 piVar3,puVar2,0);
    if (uVar10 != param_4) {
      FUN_1004b308(param_2,uVar10);
    }
  }
  return;
}

