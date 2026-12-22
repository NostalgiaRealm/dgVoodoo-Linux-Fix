/*
 * FUN_10033cac at 10033cac
 * undefined __cdecl FUN_10033cac(int param_1, int param_2, uint param_3, int param_4, int param_5, char param_6, uint * param_7, uint param_8, undefined4 param_9, undefined4 param_10, undefined1 * param_11)
 * Address ranges: 10033cac-10033eb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl
FUN_10033cac(int param_1,int param_2,uint param_3,int param_4,int param_5,char param_6,uint *param_7
            ,uint param_8,undefined4 param_9,undefined4 param_10,undefined1 *param_11)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int extraout_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  longlong lVar18;
  undefined1 local_c0 [148];
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  
  *param_11 = (char)((uint)param_9 >> 0x18);
  param_11[1] = (char)((uint)param_10 >> 0x18);
  local_2c = (uint)(byte)(&DAT_10062d40)[param_5];
  FUN_1003359f(param_8,(int)local_c0);
  local_18 = 0;
  local_18._0_4_ = 0;
  local_24 = 0;
  local_18._4_4_ = 0;
  uVar8 = (uint)local_18;
  uVar10 = local_18._4_4_;
  if (param_4 != 0) {
    local_20 = 0;
    local_1c = 0;
    do {
      local_28 = 0;
      if (param_3 != 0) {
        puVar7 = &DAT_10064d18;
        if (param_8 != 6) {
          puVar7 = (undefined4 *)&DAT_10064cf8;
        }
        local_18 = CONCAT44(puVar7,(uint)local_18);
        do {
          uVar8 = *(uint *)(param_1 + local_28 * 4);
          uVar9 = uVar8 & *(uint *)(&DAT_10062d44 + param_5 * 4);
          if ((param_7 == (uint *)0x0) || ((uVar8 & param_7[1]) != *param_7)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (((param_6 != '\0') && (uVar9 == 0)) || (bVar1)) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if (((param_6 != '\0') &&
              (uVar10 = local_20, uVar9 != *(uint *)(&DAT_10062d44 + param_5 * 4))) ||
             (bVar2 = false, bVar1)) {
            bVar2 = true;
          }
          if ((param_8 != 6) || ((!bVar3 && (bVar2)))) {
            fVar13 = 3.4028235e+38;
            uVar14 = 0;
            uVar15 = 0;
            uVar16 = 0;
            fVar17 = (float)(int)(uVar9 >> ((byte)local_2c & 0x1f));
            uVar8 = 0;
            while (uVar8 < param_8) {
              auVar11._4_4_ = uVar15;
              auVar11._0_4_ = uVar14;
              auVar11._8_4_ = uVar16;
              auVar11._12_4_ = fVar17;
              uVar6 = FUN_1003355d((float *)0x0);
              auVar12._4_12_ = auVar11._4_12_;
              auVar12._0_4_ = -(uint)(auVar11._0_4_ < fVar13);
              uVar8 = movmskps(uVar6,auVar12);
              fVar5 = auVar11._0_4_;
              if ((uVar8 & 1) == 0) {
                fVar5 = fVar13;
              }
              fVar13 = fVar5;
              uVar8 = extraout_ECX + 1;
            }
          }
          iVar4 = local_24;
          lVar18 = __allshl((byte)local_24,0);
          uVar10 = uVar10 | (uint)((ulonglong)lVar18 >> 0x20);
          uVar8 = local_1c | (uint)lVar18;
          local_24 = iVar4 + 3;
          local_28 = local_28 + 1;
          local_20 = uVar10;
          local_1c = uVar8;
        } while (local_28 < param_3);
      }
      param_1 = param_1 + param_2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  *(short *)(param_11 + 6) = (short)uVar10;
  *(uint *)(param_11 + 2) = uVar8;
  return;
}

