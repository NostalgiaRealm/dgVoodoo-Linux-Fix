/*
 * FUN_100058cf at 100058cf
 * undefined __stdcall FUN_100058cf(int param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, int param_7, uint param_8, int param_9, int param_10)
 * Address ranges: 100058cf-100059d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100058cf(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 int param_7,uint param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_14 = 0;
  if (param_8 != 0) {
    local_c = 0;
    do {
      uVar1 = *(uint *)(param_9 + local_c) / param_5;
      if (param_10 == 0) {
        local_10 = *(uint *)(param_9 + 4 + local_c);
        uVar4 = uVar1;
      }
      else {
        local_10 = *(uint *)(param_10 + 4 + local_14 * 8);
        uVar4 = *(uint *)(param_10 + local_14 * 8) / param_5;
      }
      uVar2 = (uint)(*(int *)(param_9 + 0xc + local_c) - *(int *)(param_9 + 4 + local_c)) / param_6;
      puVar3 = (undefined4 *)
               (uVar1 * param_7 + (*(uint *)(param_9 + 4 + local_c) / param_6) * param_3 + param_1);
      puVar5 = (undefined4 *)(uVar4 * param_7 + (local_10 / param_6) * param_4 + param_2);
      uVar1 = ((*(int *)(param_9 + 8 + local_c) - *(uint *)(param_9 + local_c)) / param_5) * param_7
      ;
      if ((param_3 == uVar1) && (param_4 == uVar1)) {
        FUN_100d1540(puVar5,puVar3,uVar1 * uVar2);
      }
      else {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          FUN_100d1540(puVar5,puVar3,uVar1);
          puVar3 = (undefined4 *)((int)puVar3 + param_3);
          puVar5 = (undefined4 *)((int)puVar5 + param_4);
        }
      }
      local_14 = local_14 + 1;
      local_c = local_c + 0x10;
    } while (local_14 < param_8);
  }
  return;
}

