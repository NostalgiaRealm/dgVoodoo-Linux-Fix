/*
 * FUN_100495a1 at 100495a1
 * undefined __stdcall FUN_100495a1(int * param_1)
 * Address ranges: 100495a1-10049675
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100495a1(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int local_268;
  int local_264 [148];
  LPVOID local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  FUN_100d150c(local_264,0,0x250);
  local_14 = (LPVOID)param_1[1];
  iVar1 = *param_1;
  local_268 = param_1[2];
  local_c = CONCAT31(local_c._1_3_,local_268 != 0);
  local_10 = &local_268;
  uVar7 = FUN_1004cb40(&local_10);
  local_c = (uint)uVar7;
  local_8 = *(uint *)(iVar1 + 0xf710);
  if (local_8 != 0) {
    do {
      if (((local_c ^ *(uint *)(*(int *)(iVar1 + 0xf708) + -0x18 + local_8 * 0x18)) & 0x7fffffff) ==
          0) {
        uVar2 = *(uint *)(iVar1 + 0xf710);
        uVar4 = local_8;
        if (local_8 < uVar2) {
          do {
            puVar5 = (undefined4 *)(uVar4 * 0x18 + *(int *)(iVar1 + 0xf708));
            uVar4 = uVar4 + 1;
            puVar6 = puVar5 + -6;
            for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            uVar2 = *(uint *)(iVar1 + 0xf710);
          } while (uVar4 < uVar2);
        }
        *(uint *)(iVar1 + 0xf710) = uVar2 - 1;
      }
      local_8 = local_8 - 1;
    } while (local_8 != 0);
    local_8 = 0;
  }
  FUN_100d0aac(local_14);
  return;
}

