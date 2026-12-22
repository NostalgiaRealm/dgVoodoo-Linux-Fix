/*
 * FUN_1005b216 at 1005b216
 * undefined4 __thiscall FUN_1005b216(void * this, void * param_1, uint param_2)
 * Address ranges: 1005b216-1005b343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005b216(void *this,void *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  
  FUN_10057051(param_2);
  FUN_1002d6ac(&local_18,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100a23bd((int *)&local_18,*puVar1);
  FUN_100a2792(*puVar1,(int *)&local_18);
  FUN_1002d6ac(local_28,0x80);
  FUN_1005b04e(this,(int *)local_28,param_2);
  FUN_100a213e((int *)puVar1,(int *)local_28,0x3e);
  FUN_1005710e((int *)&local_18,param_2);
  uVar4 = 0;
  if (*(char *)(param_2 + 0x1af) == '\0') {
    for (; uVar4 < *(uint *)(param_2 + 0x148); uVar4 = uVar4 + 1) {
      FUN_100a28d1((int *)&local_18);
    }
  }
  else {
    do {
      if (*(char *)(param_2 + 0x124 + uVar4) != '\0') {
        FUN_100a28d1((int *)&local_18);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x11);
  }
  FUN_10056a90((int *)&local_18,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a22ad((int *)&local_18,2);
  }
  FUN_100a240e((int *)&local_18,(int *)local_28,iVar2);
  FUN_100a2273(param_1,local_18,local_14 - (int)local_18);
  thunk_FUN_100ae36c(local_28[0]);
  uVar3 = thunk_FUN_100ae36c(local_18);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

