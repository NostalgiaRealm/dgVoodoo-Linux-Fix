/*
 * FUN_1001dca0 at 1001dca0
 * undefined FUN_1001dca0(void)
 * Address ranges: 1001dca0-1001deb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001dca0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  piVar1 = (int *)(param_1 + 4);
  iVar5 = *piVar1;
  iVar3 = *(int *)(iVar5 + 4);
  iVar4 = *(int *)(iVar3 + 0xd2);
  if (iVar4 == 2) {
    uStack_44 = 1;
  }
  else if (iVar4 == 3) {
    uStack_44 = 2;
  }
  else if (iVar4 == 4) {
    uStack_44 = 3;
  }
  else {
    uStack_44 = 0;
  }
  local_2c = *(undefined4 *)(iVar3 + 0xde);
  uStack_30 = *(undefined4 *)(iVar3 + 0xda);
  local_38 = *(undefined1 *)(iVar3 + 0x26);
  uStack_5c = *(undefined4 *)(iVar5 + 0xa8);
  local_60 = *(undefined4 *)(iVar5 + 0xa4);
  local_40 = *(undefined4 *)(&DAT_100ac1e8 + *(int *)(iVar3 + 0xce) * 4);
  uStack_64 = *(undefined4 *)(iVar5 + 0xa0);
  local_68 = *(undefined4 *)(iVar5 + 0x94);
  uStack_6c = *(undefined4 *)(iVar5 + 0x2b18);
  uStack_4c = *(undefined4 *)(&DAT_100ac200 + *(int *)(iVar3 + 0x1c) * 4);
  local_50 = *(undefined4 *)(iVar5 + 0xb8);
  uStack_54 = *(undefined4 *)(iVar5 + 0xb4);
  local_58 = *(undefined4 *)(iVar5 + 0xac);
  uStack_3c = (uint)((*(uint *)(iVar3 + 0xc2) & 4) != 0);
  local_37 = *(int *)(iVar3 + 0x18) == 1;
  local_48 = 0;
  local_34 = 0;
  local_70 = param_1;
  iVar5 = FUN_1007af00(*(undefined4 *)(iVar5 + 0x2b14),&local_70);
  piVar2 = (int *)(param_1 + 8);
  *piVar2 = iVar5;
  if (iVar5 != 0) {
    FUN_1001d688(param_1);
    iVar3 = *piVar1;
    iVar5 = 0x1f10;
    if (*(char *)(*(int *)(iVar3 + 4) + 0x50) != '\0') {
      iVar5 = 0x1310;
    }
    FUN_1007c430(*(undefined4 *)(iVar3 + 0x2b14),*piVar2,iVar3 + iVar5,iVar3 + 0x2b10);
    *(undefined1 *)(*piVar2 + 0xd5a) = 0;
  }
  FUN_1007bff8(*(undefined4 *)(*piVar1 + 0x2b14),*(undefined4 *)(*piVar1 + 0x94),0);
  uVar6 = FUN_1007c3b0(*(undefined4 *)(*piVar1 + 0x2b14),*piVar2);
  if (((uVar6 & 1) == 0) && (*(char *)(*(int *)(*piVar1 + 4) + 0x20) == '\0')) {
    FUN_1001e740(param_1);
  }
  return;
}

