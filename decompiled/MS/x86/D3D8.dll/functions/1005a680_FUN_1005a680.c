/*
 * FUN_1005a680 at 1005a680
 * undefined4 __thiscall FUN_1005a680(void * this, void * param_1, uint param_2)
 * Address ranges: 1005a680-1005a7b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005a680(void *this,void *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  
  FUN_100564e6(param_2);
  FUN_1002d791(&local_18,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100a1857((int *)&local_18,*puVar1);
  FUN_100a1c24(*puVar1,(int *)&local_18);
  FUN_1002d791(local_28,0x80);
  FUN_1005a4b8(this,(int *)local_28,param_2);
  FUN_100a15d8((int *)puVar1,(int *)local_28,0x3e);
  FUN_100565a3((int *)&local_18,param_2);
  uVar4 = 0;
  if (*(char *)(param_2 + 0x1af) == '\0') {
    if (*(int *)(param_2 + 0x148) != 0) {
      do {
        FUN_100a1d5e((int *)&local_18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_2 + 0x148));
    }
  }
  else {
    do {
      if (*(char *)(param_2 + 0x124 + uVar4) != '\0') {
        FUN_100a1d5e((int *)&local_18);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x11);
  }
  FUN_10055f25((int *)&local_18,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a1747((int *)&local_18,2);
  }
  FUN_100a18a8((int *)&local_18,(int *)local_28,iVar2);
  FUN_100a170d(param_1,local_18,local_14 - (int)local_18);
  thunk_FUN_100ad7ec(local_28[0]);
  uVar3 = thunk_FUN_100ad7ec(local_18);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

