/*
 * FUN_10049a20 at 10049a20
 * undefined FUN_10049a20(void)
 * Address ranges: 10049a20-10049d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049a20(int param_1,int param_2,undefined4 param_3,ushort param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = *(int *)(param_1 + 0x74);
  iVar10 = DAT_100abd70;
  if (iVar4 == 0) {
    iVar10 = DAT_100abd60;
  }
  if (iVar10 == 0xff) {
    iVar10 = DAT_100abd74;
    if (iVar4 == 0) {
      iVar10 = DAT_100abd64;
    }
    if (iVar10 == 0xff) {
      iVar10 = DAT_100abd78;
      if (iVar4 == 0) {
        iVar10 = DAT_100abd68;
      }
      if (iVar10 == 0xff) {
        return;
      }
    }
  }
  uVar8 = FUN_10045cc8(param_2,param_4,0,0,0,0,7,param_3);
  uVar9 = uVar8 & 0xffff;
  if (((uVar8 & 0xf0) != 0x80) && (uVar9 = uVar8 & 0xffff, (uVar8 & 0xf0) != 0xf0)) {
    uVar9 = FUN_10045b00(param_2,0,0,0,0,7,0);
    uVar9 = uVar9 & 0xffff;
  }
  FUN_100479d8(0x3c23d70a,param_2,param_3,param_4,0xa4,uVar9,uVar9,7,1);
  FUN_100453f0(param_2,uVar9,7);
  uVar7 = FUN_10045c40(param_2,uVar9,0xa4);
  FUN_10045570(param_2,0,uVar9,uVar7,0,0);
  uVar8 = 0;
  if ((uVar9 & 0xf0) == 0x80) {
    uVar8 = *(uint *)(param_2 + (uVar9 & 0xf) * 4 + 0x90) >> 0x12 & 3;
  }
  iVar10 = DAT_100abd78;
  iVar5 = DAT_100abd74;
  iVar6 = DAT_100abd70;
  if (iVar4 == 0) {
    iVar10 = DAT_100abd68;
    iVar5 = DAT_100abd64;
    iVar6 = DAT_100abd60;
  }
  if (uVar8 == 0) {
    iVar4 = iVar10;
    iVar11 = iVar6;
    iVar10 = 0;
  }
  else {
    iVar11 = 0;
    iVar4 = iVar5;
    iVar5 = iVar6;
  }
  puVar1 = (undefined8 *)(param_2 + 0x174);
  *puVar1 = 0x4e4600000005;
  *(int *)(param_2 + 0x17c) = iVar11;
  *(int *)(param_2 + 0x180) = iVar5;
  piVar2 = (int *)(param_2 + 0x154);
  *(int *)(param_2 + 0x188) = iVar10;
  piVar3 = (int *)(param_2 + 0x134);
  *(int *)(param_2 + 0x184) = iVar4;
  FUN_1007b4b0(param_3,(*piVar3 + *piVar2) * 0x1000000 + 0x6000000U & 0x7f000000 | 1,piVar3,piVar2,
               puVar1,0);
  FUN_1007b4b0(param_3,(*piVar2 + *piVar3) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x56,piVar3,
               piVar2,0,0);
  FUN_100453f0(param_2,0x70,7);
  FUN_10045570(param_2,0,uVar9,0xa4,0,0);
  *puVar1 = 0x400600000005;
  *(int *)(param_2 + 0x188) = 0x3b808081;
  *(int *)(param_2 + 0x180) = 0x3b808081;
  *(int *)(param_2 + 0x184) = 0x3b808081;
  *(int *)(param_2 + 0x17c) = 0x3b808081;
  FUN_1007b4b0(param_3,(*piVar3 + *piVar2) * 0x1000000 + 0x6000000U & 0x7f000000 | 0x2038,piVar3,
               piVar2,puVar1,0);
  if (uVar9 != param_4) {
    FUN_10045c00(param_2,uVar9);
  }
  return;
}

