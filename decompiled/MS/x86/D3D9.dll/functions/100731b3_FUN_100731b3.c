/*
 * FUN_100731b3 at 100731b3
 * undefined4 __thiscall FUN_100731b3(void * this, void * param_1, uint param_2)
 * Address ranges: 100731b3-10073311
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100731b3(void *this,void *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 *local_34;
  int local_30;
  LPVOID local_24 [4];
  undefined4 *local_14;
  int local_10;
  
  FUN_10036a6e(&local_14,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100c4a70((int *)&local_14,*puVar1);
  FUN_100c4e45(*puVar1,(int *)&local_14);
  FUN_10036a6e(local_24,0x80);
  FUN_10070c9b(param_2,extraout_ECX,(int *)local_24);
  FUN_10071511(this,*(uint **)(param_2 + 0xc0),param_2,(int *)local_24);
  FUN_10036a6e(&local_34,0x80);
  FUN_1006c2b1(this,*(int *)(param_2 + 0xc0),param_2,(int *)&local_34);
  FUN_10072fe0(param_2,(int *)local_24);
  FUN_100c47f1((int *)puVar1,(int *)local_24,0x3e);
  FUN_100c4926(local_24,local_34,local_30 - (int)local_34);
  FUN_10073155((int *)&local_14,param_2);
  FUN_1006a7f9(param_2,(int *)&local_14);
  FUN_100730bb((int *)&local_14,param_2);
  FUN_10069b6f((int *)&local_14,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100c4960((int *)&local_14,2);
  }
  for (uVar4 = 0; uVar4 < *(uint *)(param_2 + 0x60); uVar4 = uVar4 + 1) {
    FUN_100c4960((int *)&local_14,4);
  }
  FUN_100c4ac1((int *)&local_14,(int *)local_24,iVar2);
  FUN_100c4926(param_1,local_14,local_10 - (int)local_14);
  thunk_FUN_100d0aac(local_34);
  thunk_FUN_100d0aac(local_24[0]);
  uVar3 = thunk_FUN_100d0aac(local_14);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

