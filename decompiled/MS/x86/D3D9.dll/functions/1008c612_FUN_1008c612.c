/*
 * FUN_1008c612 at 1008c612
 * undefined4 __fastcall FUN_1008c612(undefined4 param_1, uint * param_2)
 * Address ranges: 1008c612-1008c7d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1008c612(void *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPVOID local_2c [4];
  undefined4 *local_1c;
  int local_18;
  void *local_c;
  int local_8;
  
  local_c = param_1;
  FUN_10036a6e(&local_1c,0x200);
  puVar1 = param_2 + 3;
  local_8 = FUN_100c4a70((int *)&local_1c,*puVar1);
  FUN_10036a6e(local_2c,0x80);
  FUN_1008c337((int *)local_2c,param_2);
  uVar4 = 0;
  FUN_100c47f1((int *)puVar1,(int *)local_2c,0x3e);
  FUN_100c4e45(*puVar1,(int *)&local_1c);
  if ((param_2[5] & 1) != 0) {
    FUN_100c4ec3(*puVar1,(int *)&local_1c);
  }
LAB_1008c6cf:
  do {
    if (*(char *)((int)param_2 + uVar4 + 0x73) != '\0') {
      if (uVar4 == 0) {
        FUN_100c4ffb((int *)&local_1c);
        uVar4 = 1;
        goto LAB_1008c6cf;
      }
      FUN_100c4fce((int *)&local_1c);
    }
    uVar4 = uVar4 + 1;
    if (1 < uVar4) {
      uVar4 = 0;
      do {
        if (*(char *)((int)param_2 + uVar4 + 0x75) != '\0') {
          FUN_100c502a((int *)&local_1c);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 6);
      uVar4 = 0;
      do {
        if ((1 << ((byte)uVar4 & 0x1f) & (param_2[8] | param_2[7])) != 0) {
          iVar2 = FUN_100c4a2b(*puVar1);
          if (((iVar2 == 0x40) || (iVar2 == 0x41)) || (iVar2 == 0x50)) {
            FUN_100c4d6f((int *)&local_1c);
          }
          else if (iVar2 == 0x51) {
            FUN_100c4dd1((int *)&local_1c);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 2);
      FUN_100891e9((int *)&local_1c,(int)param_2);
      if (*(char *)((int)param_2 + 0x41) != '\0') {
        FUN_100c4960((int *)&local_1c,2);
      }
      FUN_100c4ac1((int *)&local_1c,(int *)local_2c,local_8);
      FUN_100c4926(local_c,local_1c,local_18 - (int)local_1c);
      thunk_FUN_100d0aac(local_2c[0]);
      uVar3 = thunk_FUN_100d0aac(local_1c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  } while( true );
}

