/*
 * FUN_1005d90a at 1005d90a
 * undefined4 __thiscall FUN_1005d90a(void * this, void * param_1, int param_2)
 * Address ranges: 1005d90a-1005da22
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005d90a(void *this,void *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  LPVOID local_24 [4];
  undefined4 *local_14;
  int local_10;
  
  FUN_1002d6ac(&local_14,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100a23bd((int *)&local_14,*puVar1);
  FUN_100a2792(*puVar1,(int *)&local_14);
  FUN_1002d6ac(local_24,0x80);
  FUN_1005b66c(param_2,extraout_ECX,(int *)local_24);
  FUN_1005bd7d(this,*(uint **)(param_2 + 0xc0),param_2,(int *)local_24);
  FUN_1005d7ec(param_2,(int *)local_24);
  FUN_100a213e((int *)puVar1,(int *)local_24,0x3e);
  FUN_1005d8ac((int *)&local_14,param_2);
  FUN_1005d86f((int *)&local_14,param_2);
  FUN_10056a90((int *)&local_14,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a22ad((int *)&local_14,2);
  }
  for (uVar4 = 0; uVar4 < *(uint *)(param_2 + 0x60); uVar4 = uVar4 + 1) {
    FUN_100a22ad((int *)&local_14,4);
  }
  FUN_100a240e((int *)&local_14,(int *)local_24,iVar2);
  FUN_100a2273(param_1,local_14,local_10 - (int)local_14);
  thunk_FUN_100ae36c(local_24[0]);
  uVar3 = thunk_FUN_100ae36c(local_14);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

