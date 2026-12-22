/*
 * FUN_1001534e at 1001534e
 * undefined4 __thiscall FUN_1001534e(void * this, uint param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12)
 * Address ranges: 1001534e-100154a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1001534e(void *this,uint param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_c8 [4];
  int local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_8c;
  int local_88;
  
  uVar4 = 0;
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (*(int *)((int)this + 0x5c) != 0) {
      if (((param_1 == 0xffffffff) || (*(uint *)((int)this + 0x60) <= param_1)) ||
         (puVar7 = (uint *)(*(int *)((int)this + 0x5c) + param_1 * 0xc4),
         *(int *)(*(int *)((int)this + 0x1c) + 0x797) <= (int)puVar7[0x11])) {
        uVar4 = 0;
      }
      else {
        puVar8 = puVar7;
        puVar9 = local_c8;
        for (iVar6 = 0x31; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if (param_2 != 0xffffffff) {
          local_c8[2] = param_2;
        }
        uVar2 = local_c8[2];
        if (param_3 != 0xffffffff) {
          local_c8[3] = param_3;
        }
        uVar3 = local_c8[3];
        if (param_4 != -1) {
          local_b0 = param_4;
        }
        if (param_5 != -1) {
          local_ac = param_5;
        }
        if (param_6 != -1) {
          local_8c = param_6;
        }
        if (param_7 != -1) {
          local_88 = param_7;
        }
        if (param_8 != -1) {
          local_b8 = param_8;
        }
        if (param_9 != -1) {
          local_a0 = param_9;
        }
        if (param_10 != -1) {
          local_9c = param_10;
        }
        if (param_11 != -1) {
          local_a4 = param_11;
        }
        if (param_12 != -1) {
          local_a8 = param_12;
        }
        uVar5 = FUN_100150b2(local_88,local_b8);
        if ((uVar5 >> 0x10 == uVar2) && ((uVar5 & 0xffff) == uVar3)) {
          puVar8 = local_c8;
          for (iVar6 = 0x31; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return uVar4;
}

