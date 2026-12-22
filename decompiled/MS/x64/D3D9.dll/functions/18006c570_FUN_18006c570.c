/*
 * FUN_18006c570 at 18006c570
 * undefined __fastcall FUN_18006c570(undefined8 param_1, uint * param_2, longlong * param_3, uint param_4, uint param_5)
 * Address ranges: 18006c570-18006c6cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006c570(undefined8 param_1,uint *param_2,longlong *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  undefined8 uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_58 [3];
  
  uVar10 = (param_4 ^ param_5) & 0xff00ffff;
  uVar5 = param_4 >> 0x10;
  iVar9 = 4;
  uVar8 = 0;
  iVar7 = iVar9;
  do {
    uVar1 = uVar5 & 3;
    uVar5 = uVar5 >> 2 & 0x3f;
    uVar8 = uVar8 & 0xff | 1 << uVar1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar5 = 0;
  bVar6 = (byte)(param_5 >> 0x10);
  bVar3 = bVar6;
  do {
    uVar1 = (uint)bVar3;
    bVar3 = bVar3 >> 2;
    uVar5 = uVar5 & 0xff | 1 << (uVar1 & 3);
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if (uVar10 == 0) {
    uVar8 = uVar5 | uVar8;
  }
  FUN_18006beb0((ulonglong)(uVar8 & 0xff),(uint *)local_58,(longlong)param_2,param_4,(char)uVar8);
  uVar4 = param_1;
  FUN_18006bf1c(param_1,param_2,param_3,0,param_4,local_58[0],0,0,'\0');
  if ((uVar10 == 0) && ((uint)local_58[0] != 0)) {
    param_2[0xe0] = (uint)local_58[0];
    param_2[0xe4] = 0xffffffff;
    param_2[0xe7] = 0xffffffff;
    param_2[0xe6] = 0xffffffff;
    param_2[0xe5] = 0xffffffff;
    *(byte *)(param_2 + 0xe1) = bVar6;
  }
  else {
    puVar2 = FUN_18006beb0(uVar4,(uint *)local_58,(longlong)param_2,param_5,(char)uVar5);
    FUN_18006bf1c(param_1,param_2,param_3,1,param_5,*(undefined8 *)puVar2,0,0,'\0');
  }
  return;
}

