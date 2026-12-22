/*
 * FUN_10014fa8 at 10014fa8
 * undefined FUN_10014fa8(void)
 * Address ranges: 10014fa8-10015197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10014fa8(undefined4 param_1,undefined4 param_2,int param_3,undefined8 param_4,
                undefined8 param_5,undefined4 param_6,byte param_7)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  short sVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_58;
  undefined8 auStack_50 [2];
  
  local_58 = param_5;
  auStack_50[0] = param_4;
  uVar5 = FUN_100149a8(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0);
  uVar9 = uVar5 & 0xffffffff;
  FUN_10014df0(param_1,uVar9);
  uVar6 = FUN_100149a8(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0);
  uVar8 = uVar6 & 0xffffffff;
  FUN_10014df0(param_1,uVar8);
  iVar4 = (int)uVar5;
  if ((uVar5 & 0x80000000) != 0) {
    iVar4 = (int)uVar6;
  }
  if (((param_7 & 1) == 0) || (*(short *)(param_3 + 0x11) != *(short *)(param_3 + 5))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((iVar4 < 0) || (cVar1 = *(char *)(param_3 + 0x10), cVar1 != '\0' && cVar1 != '\x0f' || bVar2))
  {
    if (bVar2) {
      sVar7 = -1;
    }
    else {
      sVar7 = *(short *)(param_3 + 0x11);
    }
    cVar1 = *(char *)(param_3 + 0x10);
    if (cVar1 != '\0' && cVar1 != '\x0f') {
      sVar7 = -1;
    }
    iVar4 = FUN_10014818(param_1,param_2,sVar7);
    FUN_10002318(param_2,0x290200100100,iVar4,uVar9,uVar5 >> 0x20,0);
    cVar1 = *(char *)(param_3 + 0x10);
  }
  else if ((uVar5 & 0x80000000) != 0) {
    uVar8 = uVar5 & 0xffffffff;
    uVar9 = uVar6 & 0xffffffff;
    uVar6 = uVar5;
  }
  puVar3 = &local_58;
  if (cVar1 != '\x01') {
    puVar3 = auStack_50;
  }
  FUN_10002318(param_2,*puVar3,iVar4,uVar8,uVar6 >> 0x20,param_6);
  FUN_10014dc0(param_1,uVar8);
  FUN_10014dc0(param_1,uVar9);
  return iVar4;
}

