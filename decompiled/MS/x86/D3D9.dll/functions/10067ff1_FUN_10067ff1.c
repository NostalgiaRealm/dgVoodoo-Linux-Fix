/*
 * FUN_10067ff1 at 10067ff1
 * undefined4 __stdcall FUN_10067ff1(void * param_1, int param_2)
 * Address ranges: 10067ff1-10068142
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10067ff1(void *param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  LPVOID local_2c [4];
  undefined4 *local_1c;
  int local_18;
  int local_c;
  
  FUN_10036a6e(&local_1c,0x200);
  local_c = FUN_100c4a70((int *)&local_1c,*(uint *)(param_2 + 0x18));
  FUN_100c4e45(*(uint *)(param_2 + 0x18),(int *)&local_1c);
  piVar1 = (int *)(param_2 + 0x10);
  if (*(char *)(param_2 + 0x52e) != '\0') {
    iVar3 = *(int *)(param_2 + 0x518);
    *(undefined1 *)(param_2 + 0x52c) = *(undefined1 *)(*piVar1 + 0x10 + iVar3);
    pbVar2 = (byte *)(*piVar1 + 0x10 + iVar3);
    *pbVar2 = *pbVar2 | 7;
  }
  FUN_100730bb((int *)&local_1c,param_2);
  if (*(char *)(param_2 + 0x52e) != '\0') {
    *(undefined1 *)(*(int *)(param_2 + 0x518) + 0x10 + *piVar1) = *(undefined1 *)(param_2 + 0x52c);
  }
  uVar5 = 0;
  do {
    if ((*(char *)(uVar5 + 0x10 + *piVar1) != '\0') && (*(char *)(uVar5 + *piVar1) != -1)) {
      FUN_100c502a((int *)&local_1c);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  if (*(char *)(param_2 + 0x52e) != '\0') {
    FUN_100c502a((int *)&local_1c);
  }
  FUN_10036a6e(local_2c,0x80);
  FUN_10068143((int *)local_2c,param_2);
  FUN_100c47f1((int *)(param_2 + 0x18),(int *)local_2c,0x3e);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100c4960((int *)&local_1c,2);
  }
  FUN_100c4ac1((int *)&local_1c,(int *)local_2c,local_c);
  FUN_100c4926(param_1,local_1c,local_18 - (int)local_1c);
  thunk_FUN_100d0aac(local_2c[0]);
  uVar4 = thunk_FUN_100d0aac(local_1c);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

