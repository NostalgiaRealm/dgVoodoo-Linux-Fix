/*
 * FUN_1005581e at 1005581e
 * undefined4 __stdcall FUN_1005581e(void * param_1, int param_2)
 * Address ranges: 1005581e-10055969
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005581e(void *param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  int local_8;
  
  FUN_1002d6ac(&local_18,0x200);
  local_8 = FUN_100a23bd((int *)&local_18,*(uint *)(param_2 + 0x18));
  FUN_100a2792(*(uint *)(param_2 + 0x18),(int *)&local_18);
  piVar1 = (int *)(param_2 + 0x10);
  if (*(char *)(param_2 + 0x49e) != '\0') {
    iVar3 = *(int *)(param_2 + 0x488);
    *(undefined1 *)(param_2 + 0x49c) = *(undefined1 *)(*piVar1 + 0x10 + iVar3);
    pbVar2 = (byte *)(*piVar1 + 0x10 + iVar3);
    *pbVar2 = *pbVar2 | 7;
  }
  FUN_1005d86f((int *)&local_18,param_2);
  if (*(char *)(param_2 + 0x49e) != '\0') {
    *(undefined1 *)(*(int *)(param_2 + 0x488) + 0x10 + *piVar1) = *(undefined1 *)(param_2 + 0x49c);
  }
  uVar5 = 0;
  do {
    if ((*(char *)(uVar5 + 0x10 + *piVar1) != '\0') && (*(char *)(uVar5 + *piVar1) != -1)) {
      FUN_100a2977((int *)&local_18);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  if (*(char *)(param_2 + 0x49e) != '\0') {
    FUN_100a2977((int *)&local_18);
  }
  FUN_1002d6ac(local_28,0x80);
  FUN_1005596a((int *)local_28,param_2);
  FUN_100a213e((int *)(param_2 + 0x18),(int *)local_28,0x3e);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a22ad((int *)&local_18,2);
  }
  FUN_100a240e((int *)&local_18,(int *)local_28,local_8);
  FUN_100a2273(param_1,local_18,local_14 - (int)local_18);
  thunk_FUN_100ae36c(local_28[0]);
  uVar4 = thunk_FUN_100ae36c(local_18);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

