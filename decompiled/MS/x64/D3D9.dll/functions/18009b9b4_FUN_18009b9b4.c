/*
 * FUN_18009b9b4 at 18009b9b4
 * undefined __fastcall FUN_18009b9b4(longlong * param_1, longlong param_2, uint param_3, uint param_4, int param_5, int param_6)
 * Address ranges: 18009b9b4-18009bd13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b9b4(longlong *param_1,longlong param_2,uint param_3,uint param_4,int param_5,
                  int param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  char local_res8;
  uint in_stack_fffffffffffffec0;
  undefined3 uVar22;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  float local_e8 [3];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  uint local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_5c;
  
  if ((1 < *(uint *)(param_1 + 7)) && (param_3 != 0)) {
    uVar5 = (**(code **)(*param_1 + 0x40))(param_1,0);
    uVar6 = (**(code **)(*param_1 + 0x48))(param_1,0);
    uVar13 = 0;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        uVar12 = 1;
        if (((param_3 >> (uVar13 & 0x1f) & 1) != 0) && (1 < *(uint *)(param_1 + 7))) {
          iVar16 = 0;
          do {
            bVar4 = (byte)iVar16 & 0x1f;
            uVar7 = 1;
            uVar8 = uVar7;
            if (uVar5 >> bVar4 != 0) {
              uVar8 = uVar5 >> bVar4;
            }
            bVar4 = (byte)iVar16 & 0x1f;
            uVar9 = uVar7;
            if (uVar6 >> bVar4 != 0) {
              uVar9 = uVar6 >> bVar4;
            }
            bVar4 = (byte)uVar12 & 0x1f;
            uVar10 = uVar7;
            if (uVar5 >> bVar4 != 0) {
              uVar10 = uVar5 >> bVar4;
            }
            bVar4 = (byte)uVar12 & 0x1f;
            if (uVar6 >> bVar4 != 0) {
              uVar7 = uVar6 >> bVar4;
            }
            if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
              fVar21 = 0.5;
            }
            else {
              fVar21 = 1.0;
            }
            iVar15 = param_6;
            if (param_6 == 0) {
              iVar15 = *(int *)((longlong)param_1 + 0x3c);
            }
            iVar15 = iVar15 * uVar13 + uVar12;
            FUN_1800e0100(*(longlong *)(param_1[0xb] + 0x1978),&local_100,*(uint *)(param_2 + 0x30),
                          iVar15);
            uVar14 = param_4;
            if (param_4 == 0xffffffff) {
              uVar14 = *(uint *)(param_2 + 0x2c);
            }
            FUN_1800e0100(*(longlong *)(param_1[0xb] + 0x1970),&local_f8,uVar14,param_5);
            cVar1 = *(char *)((longlong)param_1 + 0x4c);
            local_f0 = param_1[0x26];
            uVar14 = *(uint *)((longlong)param_1 + 0x2c);
            uVar2 = *(undefined4 *)(param_2 + 0x48);
            uVar3 = *(undefined8 *)(param_2 + 0x14);
            uVar11 = (-(uint)(cVar1 != '\0') & 0x100) << 8 | 0x80000016;
            fVar18 = (float)uVar9;
            local_res8 = '\0';
            fVar17 = (float)uVar8;
            fVar20 = fVar21 / fVar18;
            fVar19 = (fVar17 + fVar21) / fVar17;
            fVar18 = (fVar18 + fVar21) / fVar18;
            if ((((uVar11 == 0x24) || (uVar11 == 0x25)) || (uVar11 == 0x26)) || (uVar11 == 0x27)) {
              local_res8 = '\x01';
            }
            uVar22 = (undefined3)(in_stack_fffffffffffffec0 >> 8);
            FUN_1800a9828(local_f0,uVar14,0,0,0,0,cVar1,cVar1,0);
            in_stack_fffffffffffffec0 = CONCAT31(uVar22,1);
            local_a8 = 0;
            local_88 = 0;
            local_70 = 0;
            local_5c = 0;
            local_b4 = iVar15 + -1;
            local_98 = 0;
            local_e8[2] = (float)uVar10 + 0.495;
            local_dc = (float)uVar7 + 0.495;
            local_a0 = local_100;
            local_80 = local_f8;
            local_78 = 0;
            local_68 = 0;
            local_e8[0] = 0.495;
            local_e8[1] = 0.495;
            local_c4 = 0xffffffff;
            local_d8 = fVar21 / fVar17;
            local_d4 = fVar20;
            local_d0 = fVar19;
            local_cc = fVar18;
            local_c8 = uVar12;
            local_c0 = iVar15;
            local_bc = iVar16;
            local_b8 = uVar13;
            local_b0 = uVar3;
            local_90 = uVar3;
            local_60 = uVar2;
            FUN_18009403c(local_f0,local_e8,uVar14,uVar14,uVar11,local_res8,cVar1,
                          in_stack_fffffffffffffec0);
            uVar12 = uVar12 + 1;
            iVar16 = iVar16 + 1;
          } while (uVar12 < *(uint *)(param_1 + 7));
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)((longlong)param_1 + 0x34));
    }
  }
  return;
}

