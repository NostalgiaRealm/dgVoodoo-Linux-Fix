/*
 * FUN_1004146d at 1004146d
 * undefined4 __thiscall FUN_1004146d(void * this, int param_1, int param_2, uint param_3, uint param_4, int param_5)
 * Address ranges: 1004146d-100416c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004146d(void *this,int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  float fVar1;
  BOOL BVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  ushort in_FPUControlWord;
  float fVar6;
  uint local_14;
  uint *local_10;
  int local_c;
  uint local_8;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  local_10 = &local_14;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  uVar5 = 0x80070057;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && ((param_4 == 0 && (param_5 != 0))))
  {
    FUN_10047a67((int)this);
    uVar5 = 0x88760824;
    if (*(char *)((int)this + 0x90b) != '\0') {
      local_8 = 0;
      if (param_3 != 0) {
        local_c = 0;
        do {
          uVar3 = 0;
          fVar1 = *(float *)(param_2 + local_8 * 4);
          param_4 = 0;
          do {
            fVar6 = *(float *)(local_c + 4 + param_1) *
                    *(float *)((int)this + param_4 * 0x10 + 0x175c) +
                    *(float *)(local_c + param_1) * *(float *)((int)this + param_4 * 0x10 + 0x1758)
                    + *(float *)(local_c + 8 + param_1) *
                      *(float *)((int)this + param_4 * 0x10 + 0x1760) +
                    *(float *)((int)this + param_4 * 0x10 + 0x1764);
            bVar4 = 0;
            if (fVar6 < -(fVar1 * 1.15)) {
              bVar4 = 2;
            }
            bVar4 = bVar4 | fVar6 < fVar1 * 1.15;
            if (bVar4 != 0) {
              uVar3 = uVar3 | *(uint *)(&DAT_100603d0 + param_4 * 4);
            }
            if (bVar4 == 3) {
              uVar3 = uVar3 | *(uint *)(&DAT_100603b8 + param_4 * 4);
            }
            param_4 = param_4 + 1;
          } while (param_4 < 6);
          local_10 = (uint *)0x0;
          do {
            if ((byte)((byte)local_10[0x40180ec] & (byte)*(undefined4 *)((int)this + 0x4f0)) != 0) {
              fVar6 = *(float *)((int)this + (int)local_10 * 0x10 + 0x230) *
                      *(float *)(local_c + param_1) +
                      *(float *)((int)this + (int)local_10 * 0x10 + 0x234) *
                      *(float *)(local_c + 4 + param_1) +
                      *(float *)((int)this + (int)local_10 * 0x10 + 0x238) *
                      *(float *)(local_c + 8 + param_1) +
                      *(float *)((int)this + (int)local_10 * 0x10 + 0x23c);
              bVar4 = 0;
              if (fVar6 < -fVar1) {
                bVar4 = 2;
              }
              bVar4 = bVar4 | fVar6 < fVar1;
              if (bVar4 != 0) {
                uVar3 = uVar3 | *(uint *)(&DAT_10060398 + (int)local_10 * 4);
              }
              if (bVar4 == 3) {
                uVar3 = uVar3 | *(uint *)(&DAT_10060380 + (int)local_10 * 4);
              }
            }
            local_10 = (uint *)((int)local_10 + 1);
          } while (local_10 < &DAT_00000006);
          local_c = local_c + 0xc;
          *(uint *)(param_5 + local_8 * 4) = uVar3;
          local_8 = local_8 + 1;
        } while (local_8 < param_3);
      }
      uVar5 = 0;
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar5;
}

