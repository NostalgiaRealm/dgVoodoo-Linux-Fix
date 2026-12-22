/*
 * FUN_100ac25d at 100ac25d
 * undefined1 __fastcall FUN_100ac25d(void * param_1)
 * Address ranges: 100ac25d-100ac374
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100ac25d(void *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  int local_3c;
  LPVOID local_38;
  undefined4 local_34;
  undefined4 local_30;
  LPVOID local_2c;
  undefined4 local_28;
  undefined4 local_24;
  byte *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  int local_c;
  undefined1 local_6;
  byte local_5;
  
  local_3c = FUN_100ac56d(param_1,*(undefined4 **)((int)param_1 + 0x34),
                          *(uint *)((int)param_1 + 0x38));
  local_6 = local_3c != -1;
  if ((bool)local_6) {
    iVar3 = *(int *)((int)param_1 + 0x5c);
    local_14 = *(int *)((int)param_1 + 0x50) * 0x10;
    uVar5 = 0;
    local_1c = *(uint *)(local_14 + 8 + iVar3);
    if (local_1c != 0) {
      local_18 = *(int *)(local_14 + 4 + iVar3);
      local_20 = (byte *)(*(int *)((int)param_1 + 0x44) + local_3c);
      do {
        pbVar1 = (byte *)(*(int *)(local_18 + uVar5 * 0x1c) + *(int *)((int)param_1 + 0x44));
        local_10 = local_20;
        do {
          local_5 = *pbVar1;
          bVar6 = local_5 < *local_10;
          if (local_5 != *local_10) {
LAB_100ac30d:
            uVar2 = -(uint)bVar6 | 1;
            goto LAB_100ac312;
          }
          if (local_5 == 0) break;
          local_5 = pbVar1[1];
          bVar6 = local_5 < local_10[1];
          if (local_5 != local_10[1]) goto LAB_100ac30d;
          local_10 = local_10 + 2;
          pbVar1 = pbVar1 + 2;
        } while (local_5 != 0);
        uVar2 = 0;
LAB_100ac312:
        if (uVar2 == 0) {
          *(int *)((int)param_1 + 0x4c) =
               *(int *)((int)param_1 + 0x4c) + (-1 - *(int *)((int)param_1 + 0x38));
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_1c);
      iVar3 = *(int *)((int)param_1 + 0x5c);
    }
    if (uVar5 == *(uint *)(local_14 + 8 + iVar3)) {
      local_38 = (LPVOID)0x0;
      local_34 = 0;
      local_30 = 0;
      local_2c = (LPVOID)0x0;
      local_28 = 0;
      local_24 = 0;
      local_c = local_3c;
      uVar4 = FUN_100ac8de((void *)(local_14 + 4 + iVar3),&local_3c);
      local_6 = (undefined1)uVar4;
      thunk_FUN_100d0aac(local_2c);
      thunk_FUN_100d0aac(local_38);
    }
    *(uint *)((int)param_1 + 0x54) = uVar5;
  }
  return local_6;
}

