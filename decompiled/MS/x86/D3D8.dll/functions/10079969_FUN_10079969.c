/*
 * FUN_10079969 at 10079969
 * int * __thiscall FUN_10079969(void * this, int * param_1, int param_2, byte param_3, int param_4, int param_5, int param_6)
 * Address ranges: 10079969-10079bf1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_10079969(void *this,int *param_1,int param_2,byte param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  *param_1 = 0;
  uVar4 = *(uint *)((int)this + 8);
  uVar6 = *(uint *)((int)this + 0xc);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = 1;
  uVar7 = *(uint *)((int)this + 4) >> (param_3 & 0x1f);
  if (uVar7 == 0) {
    uVar7 = uVar1;
  }
  uVar4 = uVar4 >> (param_3 & 0x1f);
  if (uVar4 == 0) {
    uVar4 = uVar1;
  }
  uVar6 = uVar6 >> (param_3 & 0x1f);
  if (uVar6 == 0) {
    uVar6 = uVar1;
  }
  iVar2 = FUN_100ae389(uVar6 * uVar4 * uVar7 * 4);
  if (iVar2 != 0) {
    local_10 = 0;
    local_14 = 0;
    param_1[1] = uVar7;
    param_1[2] = uVar4;
    param_1[3] = uVar6;
    *param_1 = iVar2;
    local_1c = 0;
    local_18 = 0;
    uVar1 = *(uint *)((int)this + 0x10);
    if (uVar1 < 0xe) {
      local_18 = param_2 + 0xb8;
      local_10 = *(char *)(param_2 + 0x5c + uVar1 * 4) * 0x400 + local_18;
      local_1c = *(char *)(param_2 + 0x5e + uVar1 * 4) * 0x400 + local_18;
      local_14 = *(char *)(param_2 + 0x5d + uVar1 * 4) * 0x400 + local_18;
      local_18 = *(char *)(param_2 + 0x5f + uVar1 * 4) * 0x400 + local_18;
    }
    iVar3 = *(int *)(&DAT_100b1158 + uVar1 * 4);
    if (iVar3 == 8) {
      _param_3 = 0;
      if (uVar6 != 0) {
        do {
          iVar3 = _param_3 * param_6 + param_4;
          for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 - 1) {
            uVar5 = 0;
            if (uVar7 != 0) {
              do {
                *(undefined4 *)(iVar2 + uVar5 * 4) =
                     *(undefined4 *)(local_10 + (uint)*(byte *)(uVar5 + iVar3) * 4);
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar7);
            }
            iVar3 = iVar3 + param_5;
            iVar2 = iVar2 + uVar7 * 4;
          }
          _param_3 = _param_3 + 1;
        } while (_param_3 < uVar6);
      }
    }
    else {
      _param_3 = iVar2;
      if (iVar3 == 0x10) {
        local_20 = 0;
        if (uVar6 != 0) {
          do {
            iVar2 = local_20 * param_6 + param_4;
            for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 - 1) {
              uVar5 = 0;
              if (uVar7 != 0) {
                do {
                  *(uint *)(_param_3 + uVar5 * 4) =
                       *(uint *)(local_14 + (uint)*(byte *)(iVar2 + 1 + uVar5 * 2) * 4) |
                       *(uint *)(local_10 + (uint)*(byte *)(iVar2 + uVar5 * 2) * 4);
                  uVar5 = uVar5 + 1;
                } while (uVar5 < uVar7);
              }
              iVar2 = iVar2 + param_5;
              _param_3 = _param_3 + uVar7 * 4;
            }
            local_20 = local_20 + 1;
          } while (local_20 < uVar6);
        }
      }
      else if ((iVar3 == 0x20) && (local_20 = 0, uVar6 != 0)) {
        do {
          iVar2 = local_20 * param_6 + param_4;
          for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 - 1) {
            uVar5 = 0;
            if (uVar7 != 0) {
              do {
                *(uint *)(_param_3 + uVar5 * 4) =
                     *(uint *)(local_18 + (uint)*(byte *)(iVar2 + 3 + uVar5 * 4) * 4) |
                     *(uint *)(local_1c + (uint)*(byte *)(iVar2 + 2 + uVar5 * 4) * 4) |
                     *(uint *)(local_14 + (uint)*(byte *)(iVar2 + 1 + uVar5 * 4) * 4) |
                     *(uint *)(local_10 + (uint)*(byte *)(iVar2 + uVar5 * 4) * 4);
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar7);
            }
            iVar2 = iVar2 + param_5;
            _param_3 = _param_3 + uVar7 * 4;
          }
          local_20 = local_20 + 1;
        } while (local_20 < uVar6);
      }
    }
  }
  return param_1;
}

