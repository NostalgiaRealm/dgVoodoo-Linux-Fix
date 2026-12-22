/*
 * FUN_10016cb0 at 10016cb0
 * undefined FUN_10016cb0(void)
 * Address ranges: 10016cb0-10016edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10016cb0(undefined4 param_1,undefined4 param_2,int param_3,undefined8 param_4,
                undefined8 param_5,undefined4 param_6,byte param_7)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined2 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_5;
  uStack_48 = param_4;
  uVar5 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  uVar9 = uVar5 & 0xffffffff;
  FUN_10016af8(param_1,uVar9);
  uVar6 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  uVar8 = uVar6 & 0xffffffff;
  FUN_10016af8(param_1,uVar8);
  iVar4 = (int)uVar5;
  if ((uVar5 & 0x80000000) != 0) {
    iVar4 = (int)uVar6;
  }
  if (((param_7 & 1) == 0) || (bVar2 = true, *(short *)(param_3 + 0x11) != *(short *)(param_3 + 5)))
  {
    bVar2 = false;
  }
  if (((iVar4 < 0) || (cVar1 = *(char *)(param_3 + 0x10), cVar1 != '\0' && cVar1 != '\x0f')) ||
     (*(char *)(param_3 + 0x13) != -0x3d || bVar2)) {
    if (bVar2) {
      uVar7 = 0xffff;
    }
    else {
      uVar7 = *(undefined2 *)(param_3 + 0x11);
    }
    if ((*(char *)(param_3 + 0x13) == -0x3d) &&
       (cVar1 = *(char *)(param_3 + 0x10), cVar1 == '\0' || cVar1 == '\x0f')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      uVar7 = 0xffff;
    }
    iVar4 = FUN_10016478(param_1,param_2,uVar7);
    FUN_100024a0(param_2,0x290200100100,iVar4,uVar9,uVar5 >> 0x20,0);
    cVar1 = *(char *)(param_3 + 0x10);
  }
  else if ((uVar5 & 0x80000000) != 0) {
    uVar9 = uVar6 & 0xffffffff;
    uVar8 = uVar5 & 0xffffffff;
    uVar6 = uVar5;
  }
  puVar3 = &local_50;
  if (cVar1 != '\x01') {
    puVar3 = &uStack_48;
  }
  FUN_100024a0(param_2,*puVar3,iVar4,uVar8,uVar6 >> 0x20,param_6);
  FUN_10016ac8(param_1,uVar8);
  FUN_10016ac8(param_1,uVar9);
  return iVar4;
}

