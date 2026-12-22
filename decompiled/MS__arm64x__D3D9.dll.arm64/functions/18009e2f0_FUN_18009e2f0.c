/*
 * FUN_18009e2f0 at 18009e2f0
 * undefined FUN_18009e2f0(void)
 * Address ranges: 18009e2f0-18009e5b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18009e2f0(undefined8 param_1,longlong param_2,uint param_3,undefined4 param_4,
                 undefined8 param_5,int param_6,int param_7,char param_8,byte param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  
  uVar8 = param_9 ^ 1;
  uVar3 = uVar8 << 3 | 7;
  uVar4 = *(byte *)(param_2 + 0x68) | 0x410700;
  *(undefined4 *)(param_2 + (ulonglong)*(byte *)(param_2 + 0x68) * 4 + 0x88) = 5;
  uVar5 = *(byte *)(param_2 + 0x69) | 0x410700;
  *(undefined4 *)(param_2 + (ulonglong)*(byte *)(param_2 + 0x69) * 4 + 0x88) = 5;
  iVar6 = FUN_1800eff78(param_2 + 0x10,4,1);
  uVar7 = FUN_1800eff78(param_2 + 0x10,uVar8 + 3,0);
  uVar8 = param_3 | 0x10000000;
  uVar9 = (undefined1)uVar3;
  FUN_1800f1318(param_2 + 0x10,param_1,0xa7,iVar6,uVar9,uVar8,0,*(undefined4 *)(param_2 + 0x60),0xe4
                ,0,uVar4,0xe4,0);
  uVar10 = 1;
  if (param_8 == '\x01') {
    uVar10 = 2;
  }
  FUN_1800f1318(param_2 + 0x10,param_1,0xa7,uVar7,uVar9,uVar8,uVar10,*(undefined4 *)(param_2 + 0x60)
                ,0xe4,0,uVar5,0xe4,0);
  FUN_1800f1318(param_2 + 0x10,param_1,0,uVar7,uVar9,iVar6,0x1e4,uVar7,0x1e4,0);
  uVar10 = 1;
  if (param_8 != '\x01') {
    uVar10 = 2;
  }
  FUN_1800f1318(param_2 + 0x10,param_1,0xa7,iVar6,uVar9,uVar8,uVar10,*(undefined4 *)(param_2 + 0x60)
                ,0xe4,0,uVar4,0xe4,0);
  FUN_1800f1318(param_2 + 0x10,param_1,0xa7,param_3,uVar9,uVar8,3,*(undefined4 *)(param_2 + 0x60),
                0xe4,0,uVar5,0xe4,0);
  FUN_1800f1318(param_2 + 0x10,param_1,0,iVar6,uVar9,iVar6,0x1e4,param_3,0x1e4,0);
  iVar1 = param_7;
  if (param_7 == 0 || param_6 != 1) {
    iVar1 = iVar6;
  }
  uVar9 = 0x55;
  if (param_8 != '\x02') {
    uVar9 = 0;
  }
  FUN_18009d0b0(param_1,param_2,iVar1,uVar3,iVar6,uVar7,iVar6,param_4,uVar9);
  if (param_6 != 3 && iVar1 == iVar6) {
    iVar2 = param_7;
    if (param_7 == 0) {
      iVar2 = iVar6;
    }
    FUN_18009ced8(param_1,param_2,iVar2,uVar3,iVar6,1,param_6);
  }
  func_0x00018020c028(param_2 + 0x10,uVar7);
  if (iVar1 == param_7) {
    func_0x00018020c028(param_2 + 0x10,iVar6);
    iVar6 = param_7;
  }
  return iVar6;
}

