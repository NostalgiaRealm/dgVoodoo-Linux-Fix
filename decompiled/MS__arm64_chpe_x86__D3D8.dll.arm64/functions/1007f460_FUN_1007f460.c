/*
 * FUN_1007f460 at 1007f460
 * undefined FUN_1007f460(void)
 * Address ranges: 1007f460-1007f7ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1007f460(undefined8 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  byte *pbVar3;
  int *piVar4;
  uint *puVar5;
  char cVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined1 local_4c;
  
  local_60 = 0x200;
  local_5c = 1;
  local_6c = param_2;
  local_68 = FUN_1011e290(0x200);
  piVar1 = (int *)(param_3 + 0x18);
  local_64 = local_68;
  local_70 = FUN_1010be80(&local_68,*piVar1);
  uVar7 = FUN_1010c130(*piVar1,&local_68,0);
  pcVar2 = (char *)(param_3 + 0x49e);
  if (*pcVar2 != '\0') {
    pbVar3 = (byte *)(*(int *)(param_3 + 0x488) + *(int *)(param_3 + 0x10) + 0x10);
    *(byte *)(param_3 + 0x49c) = *pbVar3;
    *pbVar3 = *pbVar3 | 7;
  }
  piVar4 = (int *)(param_3 + 0x10);
  puVar5 = (uint *)(param_3 + 0x488);
  FUN_10089ed8(uVar7,&local_68,param_3);
  if (*pcVar2 != '\0') {
    *(undefined1 *)(*puVar5 + *piVar4 + 0x10) = *(undefined1 *)(param_3 + 0x49c);
  }
  iVar12 = 0;
  uVar9 = 0;
  do {
    cVar6 = ((char *)(*piVar4 + uVar9))[0x10];
    if ((cVar6 != '\0') && (*(char *)(*piVar4 + uVar9) != -1)) {
      FUN_1010c450(&local_68,iVar12,cVar6);
      iVar12 = iVar12 + 1;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x10);
  if (*pcVar2 != '\0') {
    FUN_1010c450(&local_68,iVar12,7);
  }
  local_4c = 1;
  local_50 = 0x80;
  local_58 = FUN_1011e290(0x80);
  uVar7 = 0x410200;
  uVar9 = 0;
  uVar10 = 0;
  uStack_54 = local_58;
  do {
    if ((((char *)(*piVar4 + uVar10))[0x10] != '\0') && (*(char *)(*piVar4 + uVar10) != -1)) {
      uVar7 = FUN_10087400(uVar7,param_3,&local_58,uVar10,0xf,uVar9 | 0x410200);
      uVar9 = uVar9 + 1;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x10);
  if (*pcVar2 != '\0') {
    *(undefined1 *)(*puVar5 + *piVar4 + 0x10) = 7;
    uVar8 = FUN_1010a3b8(piVar1,4,1);
    uVar10 = *puVar5;
    uVar11 = (uint)uVar8;
    if (*(byte *)(uVar10 + param_3 + 0xca) - 2 < 2) {
      uVar10 = uVar10 | 0x410100;
    }
    else {
      FUN_10087400(uVar8,param_3,&local_58,uVar10,7,uVar8 & 0xffffffff);
      uVar10 = uVar11;
    }
    local_a8 = 0x10;
    local_ac = &local_58;
    local_90 = 0xa4;
    uStack_8c = 0;
    local_98 = 0xa4;
    local_a0 = 8;
    local_b0 = piVar1;
    local_a4 = uVar11;
    uStack_9c = uVar10;
    uStack_94 = uVar10;
    FUN_1010b750(&local_b0,0x28);
    local_a0 = 8;
    local_a8 = 0x44;
    local_ac = &local_58;
    local_98 = 0xff;
    uStack_94 = 0;
    local_b0 = piVar1;
    local_a4 = uVar11;
    uStack_9c = uVar11;
    FUN_1010b750(&local_b0,0x20);
    local_90 = 0xff;
    uStack_8c = 0;
    local_a0 = 7;
    local_a8 = 0x38;
    local_ac = &local_58;
    local_98 = 0xa4;
    local_b0 = piVar1;
    local_a4 = uVar9 | 0x310200;
    uStack_9c = uVar10;
    uStack_94 = uVar11;
    FUN_1010b750(&local_b0,0x28);
    FUN_1010a478(piVar1,uVar8 & 0xffffffff);
  }
  local_a8 = 0x3e;
  local_a4 = 0;
  local_ac = &local_58;
  local_b0 = piVar1;
  FUN_1010b750(&local_b0,0x10);
  if (*(byte *)(param_3 + 0x4d) != 0) {
    local_a8 = 0x2000068;
    local_ac = (undefined4 *)0x2;
    local_b0 = &local_68;
    local_a4 = (uint)*(byte *)(param_3 + 0x4d);
    FUN_1010bb80(&local_b0,0x10);
  }
  FUN_1010bee8(&local_68,&local_58,local_70);
  iVar12 = local_68;
  FUN_1010baf8(local_6c,local_68,local_64 - local_68);
  FUN_1011e2b0(local_58);
  FUN_1011e2b0(iVar12);
  return 1;
}

