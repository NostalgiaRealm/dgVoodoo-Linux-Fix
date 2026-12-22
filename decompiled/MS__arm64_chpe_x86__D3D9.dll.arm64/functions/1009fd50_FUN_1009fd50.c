/*
 * FUN_1009fd50 at 1009fd50
 * undefined FUN_1009fd50(void)
 * Address ranges: 1009fd50-100a009f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009fd50(undefined8 param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *extraout_w11;
  ulonglong uVar10;
  
  puVar1 = (uint *)(param_2 + 0x26c);
  FUN_100ab8d8(param_1,param_2,param_3,*puVar1);
  if ((*puVar1 & 0x3f00) == 0) {
    FUN_101422d8(param_2 + 0x18,*puVar1);
    *puVar1 = 0;
  }
  iVar5 = param_2 + 0x18;
  uVar6 = FUN_10142218(iVar5,4,1);
  uVar10 = uVar6 & 0xffffffff;
  uVar7 = FUN_100a00a0(uVar6,param_2,param_3,uVar10,7,2,3,4,0);
  puVar1 = (uint *)(param_2 + 0x274);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*puVar1,uVar10,0,2);
  puVar2 = (uint *)(param_2 + 0x278);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*puVar2,uVar10,0x55,3);
  puVar3 = (uint *)(param_2 + 0x27c);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*puVar3,uVar10,0xaa,4);
  uVar7 = FUN_100a00a0(uVar7,param_2,param_3,uVar10,0xf,5,6,7,8);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x280),uVar10,0,5);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x284),uVar10,0x55,6);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x288),uVar10,0xaa,7);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x28c),uVar10,0xff,8);
  uVar7 = FUN_100a00a0(uVar7,param_2,param_3,uVar10,0xf,9,10,0xb,0xc);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x290),uVar10,0,9);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x294),uVar10,0x55,10);
  uVar7 = FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x298),uVar10,0xaa,0xb);
  FUN_100a0188(uVar7,param_2,param_3,*(undefined4 *)(param_2 + 0x29c),uVar10,0xff,0xc);
  FUN_101422d8(iVar5,uVar10);
  if ((*puVar3 & 0x3f00) == 0) {
    FUN_101422d8(iVar5,*puVar3);
    *puVar3 = 0;
  }
  if ((*puVar1 & 0x3f00) == 0) {
    FUN_101422d8(iVar5,*puVar1);
    *puVar1 = 0;
  }
  if ((*puVar2 & 0x3f00) == 0) {
    FUN_101422d8(iVar5,*puVar2);
    *puVar2 = 0;
  }
  iVar9 = 0;
  iVar8 = 8;
  do {
    uVar4 = *(uint *)(iVar9 + param_2 + 0x280);
    if ((uVar4 & 0x3f00) == 0) {
      iVar5 = FUN_101422d8(iVar5,uVar4);
      *extraout_w11 = 0;
    }
    iVar9 = iVar9 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}

