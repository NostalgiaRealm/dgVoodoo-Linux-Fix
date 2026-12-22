/*
 * FUN_10054a46 at 10054a46
 * undefined4 __stdcall FUN_10054a46(void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 10054a46-10054c38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054a46(void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  LPVOID local_30 [4];
  undefined4 *local_20;
  int local_1c;
  int local_10;
  uint local_c;
  
  FUN_1002d6ac(&local_20,0x200);
  iVar1 = FUN_100a23bd((int *)&local_20,*(uint *)(param_2 + 0x18));
  local_10 = iVar1;
  FUN_1002d6ac(local_30,0x80);
  FUN_100a2792(*(uint *)(param_2 + 0x18),(int *)&local_20);
  uVar4 = 0;
  if (param_5 != 0) {
    do {
      if (*(char *)(uVar4 + param_3) != '\x11') {
        FUN_100a28d1((int *)&local_20);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
    uVar4 = 0;
    do {
      FUN_100a2977((int *)&local_20);
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
    uVar4 = 0;
    do {
      uVar2 = (uint)*(byte *)(uVar4 + param_3);
      if (uVar2 == 0x11) {
        local_c = FUN_100a1397(param_2 + 0x18,1,'\x01');
        FUN_1005709e(param_2,3,7);
        FUN_100a213e((int *)(param_2 + 0x18),(int *)local_30,0x10);
        FUN_100a213e((int *)(param_2 + 0x18),(int *)local_30,0x44);
        FUN_100a213e((int *)(param_2 + 0x18),(int *)local_30,0x38);
      }
      else {
        local_c = FUN_1005709e(param_2,uVar2,*(byte *)(uVar2 + param_4));
        FUN_100a213e((int *)(param_2 + 0x18),(int *)local_30,0x36);
      }
      FUN_100a1435(param_2 + 0x18,local_c);
      uVar4 = uVar4 + 1;
      iVar1 = local_10;
    } while (uVar4 < param_5);
  }
  FUN_100a22ad((int *)local_30,1);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a22ad((int *)&local_20,2);
  }
  FUN_100a240e((int *)&local_20,(int *)local_30,iVar1);
  FUN_100a2273(param_1,local_20,local_1c - (int)local_20);
  thunk_FUN_100ae36c(local_30[0]);
  uVar3 = thunk_FUN_100ae36c(local_20);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

