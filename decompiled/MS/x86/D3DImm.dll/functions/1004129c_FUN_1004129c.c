/*
 * FUN_1004129c at 1004129c
 * undefined4 __thiscall FUN_1004129c(void * this, int param_1, int param_2, uint param_3, int param_4, int param_5)
 * Address ranges: 1004129c-1004146c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004129c(void *this,int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  BOOL BVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort in_FPUControlWord;
  float fVar4;
  float fVar5;
  uint local_24;
  uint local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  local_1c = &local_24;
  local_14 = CONCAT22(local_14._2_2_,in_FPUControlWord);
  local_24 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_24 = (uint)in_FPUControlWord;
    local_14 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  uVar3 = 0x80070057;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && ((param_4 == 0 && (param_5 != 0))))
  {
    FUN_1003dfb1(this);
    FUN_10047a67((int)this);
    uVar3 = 0x88760824;
    if (*(char *)((int)this + 0x90b) != '\0') {
      local_1c = (uint *)0x0;
      if (param_3 != 0) {
        local_14 = 0;
        do {
          uVar2 = 0;
          local_18 = 0;
          fVar5 = *(float *)(param_2 + (int)local_1c * 4) * 1.15;
          do {
            fVar4 = *(float *)(param_1 + 4 + local_14) *
                    *(float *)((int)this + local_18 * 0x10 + 0x175c) +
                    *(float *)(param_1 + local_14) *
                    *(float *)((int)this + local_18 * 0x10 + 0x1758) +
                    *(float *)(param_1 + 8 + local_14) *
                    *(float *)((int)this + local_18 * 0x10 + 0x1760) +
                    *(float *)((int)this + local_18 * 0x10 + 0x1764);
            local_20 = 0;
            if (fVar4 < -fVar5) {
              local_20 = 2;
            }
            local_20 = local_20 | fVar4 < fVar5;
            if (local_20 == 3) {
              uVar2 = uVar2 | *(uint *)(&DAT_10060400 + local_18 * 4) | 2;
            }
            else if (local_20 != 0) {
              uVar2 = uVar2 | *(uint *)(&DAT_100603e8 + local_18 * 4) | 1;
            }
            local_18 = local_18 + 1;
          } while (local_18 < 6);
          local_14 = local_14 + 0xc;
          *(uint *)(param_5 + (int)local_1c * 4) = uVar2;
          local_1c = (uint *)((int)local_1c + 1);
        } while (local_1c < param_3);
      }
      uVar3 = 0;
    }
  }
  local_1c = &local_24;
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

