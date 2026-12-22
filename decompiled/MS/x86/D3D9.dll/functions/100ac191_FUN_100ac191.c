/*
 * FUN_100ac191 at 100ac191
 * undefined1 __fastcall FUN_100ac191(void * param_1)
 * Address ranges: 100ac191-100ac25c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100ac191(void *param_1)

{
  int *this;
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  bool bVar7;
  int local_24 [4];
  byte *local_14;
  int local_10;
  void *local_c;
  byte *local_8;
  
  uVar6 = 1;
  uVar5 = 0;
  if (*(int *)((int)param_1 + 0x38) != 0) {
    local_c = param_1;
    local_24[0] = FUN_100ac56d(param_1,*(undefined4 **)((int)param_1 + 0x34),
                               *(uint *)((int)param_1 + 0x38));
    uVar6 = local_24[0] != -1;
    if ((bool)uVar6) {
      uVar5 = 1;
      this = (int *)((int)param_1 + 0x5c);
      bVar7 = *(uint *)((int)param_1 + 0x60) == 1;
      if (1 < *(uint *)((int)param_1 + 0x60)) {
        local_14 = (byte *)(local_24[0] + *(int *)((int)param_1 + 0x44));
        do {
          pbVar2 = (byte *)(*(int *)(*this + uVar5 * 0x10) + *(int *)((int)local_c + 0x44));
          local_8 = local_14;
          do {
            bVar1 = *pbVar2;
            bVar7 = bVar1 < *local_8;
            if (bVar1 != *local_8) {
LAB_100ac216:
              uVar3 = -(uint)bVar7 | 1;
              goto LAB_100ac21b;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar7 = bVar1 < local_8[1];
            if (bVar1 != local_8[1]) goto LAB_100ac216;
            local_8 = local_8 + 2;
            pbVar2 = pbVar2 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_100ac21b:
          param_1 = local_c;
          if (uVar3 == 0) {
            *(int *)((int)local_c + 0x4c) =
                 *(int *)((int)local_c + 0x4c) + (-1 - *(int *)((int)local_c + 0x38));
            goto LAB_100ac24b;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)((int)local_c + 0x60));
        bVar7 = uVar5 == *(uint *)((int)local_c + 0x60);
      }
      if (bVar7) {
        local_24[1] = 0;
        local_24[2] = 0;
        local_24[3] = 0;
        local_10 = local_24[0];
        uVar4 = FUN_100ac7ff(this,local_24);
        uVar6 = (undefined1)uVar4;
      }
    }
  }
LAB_100ac24b:
  *(uint *)((int)param_1 + 0x50) = uVar5;
  return uVar6;
}

