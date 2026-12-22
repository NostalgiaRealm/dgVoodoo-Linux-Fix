/*
 * FUN_10010ba8 at 10010ba8
 * undefined __thiscall FUN_10010ba8(void * this, int param_1)
 * Address ranges: 10010ba8-10010e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010ba8(void *this,int param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 auStack_12c [7];
  undefined4 uStack_110;
  undefined4 local_f0 [17];
  uint local_ac;
  byte local_a6;
  int local_8c;
  int local_88;
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined1 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  do {
    if (uVar7 == 0) {
      uVar3 = ~-(uint)(*(int *)((int)this + 0x29e0) != 6) & (int)this + 0x2a18U;
    }
    else {
      uVar3 = 0;
      if (uVar7 == 1) {
        uVar3 = ~-(uint)(*(int *)((int)this + 0x29e4) != 7) & (int)this + 0x2a2cU;
      }
    }
    if (uVar3 != 0) {
      uStack_110 = 0x10010c0d;
      FUN_100106b2(*(void **)((int)this + 0x32dc),*(uint *)(uVar3 + 8),*(uint *)(uVar3 + 0xc),
                   *(int *)(uVar3 + 0x10),'\x01');
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 2);
  local_1c = -1;
  local_14 = 0;
  do {
    uVar3 = local_14;
    uVar7 = local_18 >> 8;
    local_18 = local_18 & 0xffffff00;
    local_10 = (undefined4 *)0x0;
    if (local_14 == 0) {
      if ((param_1 == 6) || ((param_1 == -1 && (*(int *)((int)this + 0x29e0) == 6)))) {
        local_1c = 6;
        local_10 = (undefined4 *)((int)this + 0x2a18);
        goto LAB_10010c83;
      }
    }
    else {
      if ((local_14 == 1) &&
         ((param_1 == 7 || ((param_1 == -1 && (*(int *)((int)this + 0x29e4) == 7)))))) {
        local_18 = CONCAT31((int3)uVar7,1);
        local_1c = 7;
        local_10 = (undefined4 *)((int)this + 0x2a2c);
      }
LAB_10010c83:
      puVar5 = local_10;
      if ((local_10 != (undefined4 *)0x0) &&
         (local_8 = FUN_10010571(*(void **)((int)this + 0x32dc),local_1c), local_8 == 0xffffffff)) {
        uVar7 = 3;
        do {
          iVar4 = (**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))();
          if (*(int *)(iVar4 + 0x18) == *(int *)(iVar4 + 0x1c)) {
            local_8 = uVar7;
            goto LAB_10010d7a;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 7);
        local_20 = 0;
        local_c = 3;
        do {
          puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))();
          puVar8 = local_f0;
          for (iVar4 = 0x29; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
          }
          if (((local_20 <= local_ac) && (local_8c == 0)) && (local_88 == 0)) {
            local_20 = local_ac;
            local_8 = local_c;
          }
          local_c = local_c + 1;
        } while (local_c < 7);
        uVar3 = local_14;
        if (local_8 != 0xffffffff) {
          puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))();
          puVar8 = local_f0;
          for (iVar4 = 0x29; uVar7 = local_8, iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
          }
          if ((local_a6 & 2) != 0) {
            uStack_110 = 0x10010d5e;
            (**(code **)(**(int **)((int)this + 0x32dc) + 0x20))();
            FUN_1001ffe0(this,uVar7);
          }
          (**(code **)(**(int **)((int)this + 0x32dc) + 0x34))();
          puVar5 = local_10;
LAB_10010d7a:
          local_4c[0] = *puVar5;
          local_4c[3] = local_4c[0];
          local_38 = local_4c[0];
          local_4c[1] = puVar5[1];
          local_3c = puVar5[1];
          local_4c[2] = 1;
          local_34 = puVar5[4];
          if ((char)local_18 == '\0') {
            local_30 = *(undefined4 *)(&DAT_10054950 + puVar5[4] * 4);
          }
          else {
            local_30 = 7;
          }
          local_2c = (((char)local_18 == '\0') - 1 & 3) + 6;
          local_28 = -(uint)((char)local_18 != '\0') & 7;
          local_24 = *(undefined1 *)(*(int *)((int)this + 4) + 0x54);
          iVar4 = **(int **)((int)this + 0x32dc);
          puVar5 = local_4c;
          puVar8 = auStack_12c;
          for (iVar6 = 0xb; uVar7 = local_8, iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
          }
          cVar2 = (**(code **)(iVar4 + 0x30))(local_8);
          uVar3 = local_14;
          if (cVar2 != '\0') {
            iVar4 = (**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))();
            uVar3 = local_10[2];
            *(uint *)(iVar4 + 0x18) = uVar3;
            uVar1 = local_10[3];
            *(uint *)(iVar4 + 0x1c) = uVar1;
            FUN_10020143(this,uVar7,uVar3,uVar1);
            uVar3 = local_14;
          }
        }
      }
    }
    local_14 = uVar3 + 1;
    if (1 < local_14) {
      return;
    }
  } while( true );
}

