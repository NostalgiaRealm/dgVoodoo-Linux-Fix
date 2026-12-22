/*
 * FUN_1800f1168 at 1800f1168
 * longlong * __fastcall FUN_1800f1168(longlong param_1, int * param_2, int param_3, int * param_4)
 * Address ranges: 1800f1168-1800f144e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800f1168(longlong param_1,int *param_2,int param_3,int *param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  short sVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar14;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  int local_e4;
  longlong *local_e0;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  longlong *local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  longlong local_90;
  longlong local_88;
  ulonglong local_80;
  LPCRITICAL_SECTION local_78;
  int local_70 [2];
  longlong *local_68;
  longlong local_60;
  int local_58;
  short local_54;
  short local_52;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  ulonglong uVar15;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x18);
  local_78 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  uVar19 = 0;
  local_b0 = (longlong *)0x0;
  uVar11 = FUN_1800f0df8(lpCriticalSection,param_4);
  uVar18 = *(uint *)(param_1 + 0x58);
  uVar17 = 0;
  local_80 = uVar11;
  if (uVar18 != 0) {
    lVar4 = *(longlong *)(param_1 + 0x50);
    uVar16 = uVar18;
    do {
      uVar14 = uVar16 + uVar17 >> 1;
      uVar15 = (ulonglong)uVar14;
      uVar5 = *(ulonglong *)(lVar4 + uVar15 * 0x18);
      if (uVar5 <= uVar11) {
        if (uVar11 <= uVar5) break;
        uVar17 = uVar14 + 1;
        uVar15 = (ulonglong)uVar17;
        uVar14 = uVar16;
      }
      uVar16 = uVar14;
    } while (uVar16 != uVar17);
    if ((((uint)uVar15 != uVar18) && (*(ulonglong *)(lVar4 + uVar15 * 0x18) == uVar11)) &&
       (plVar1 = (longlong *)(lVar4 + 0x10 + uVar15 * 0x18), plVar1 != (longlong *)0x0)) {
      iVar7 = 1;
      if (param_2[3] != 0) {
        iVar7 = param_2[3];
      }
      iVar10 = 1;
      if (param_2[4] != 0) {
        iVar10 = param_2[4];
      }
      plVar12 = (longlong *)0x10000;
      if (*(longlong *)(param_4 + 2) != 0) {
        plVar12 = *(longlong **)(param_4 + 2);
      }
      plVar13 = (longlong *)*plVar1;
      local_e4 = iVar10;
      local_e0 = plVar12;
      if ((int)plVar13[1] != 0) {
        local_d8 = *param_2;
        local_d4 = param_2[1];
        local_d0 = param_2[2];
        local_cc = *param_4;
        local_90 = *(longlong *)(param_4 + 4);
        local_c8 = param_4[6];
        iVar9 = param_4[7];
        sVar3 = *(short *)((longlong)param_4 + 0x1e);
        local_c4 = param_4[8];
        local_c0 = param_4[9];
        local_bc = param_4[10];
        local_b8 = param_4[0xb];
        local_b4 = param_4[0xc];
        do {
          uVar18 = (uint)uVar19;
          local_88 = uVar19 * 0x10;
          local_e0 = *(longlong **)(local_88 + *plVar13);
          (**(code **)(*local_e0 + 0x50))(local_e0,local_70);
          (**(code **)(*local_e0 + 0x70))(local_e0,&local_a8,&local_e4);
          if (((((local_a8 == local_d8) && (local_a4 == local_d4)) &&
               ((local_a0 == local_d0 && ((local_9c == iVar7 && (local_98 == iVar10)))))) &&
              (local_70[0] == local_cc)) &&
             ((((((local_68 == plVar12 && (local_60 == local_90)) && (local_58 == local_c8)) &&
                ((local_54 == (short)iVar9 && (local_52 == sVar3)))) &&
               ((local_50 == local_c4 && ((local_4c == local_c0 && (local_48 == local_bc)))))) &&
              ((local_44 == local_b8 &&
               ((local_40 == local_b4 && ((local_e4 == param_3 || (param_3 == 0)))))))))) {
            local_b0 = local_e0;
            FUN_1800f3838((ulonglong *)(param_1 + 0x60),
                          *(uint *)(local_88 + 8 + *(longlong *)*plVar1));
            plVar12 = (longlong *)*plVar1;
            uVar17 = *(uint *)(plVar12 + 1);
            if (uVar18 < uVar17) {
              while (uVar16 = uVar18 + 1, uVar16 < uVar17) {
                puVar6 = (undefined8 *)(*plVar12 + (ulonglong)uVar16 * 0x10);
                uVar8 = puVar6[1];
                puVar2 = (undefined8 *)(*plVar12 + (ulonglong)uVar18 * 0x10);
                *puVar2 = *puVar6;
                puVar2[1] = uVar8;
                uVar18 = uVar16;
                uVar17 = *(uint *)(plVar12 + 1);
              }
              *(uint *)(plVar12 + 1) = uVar17 - 1;
            }
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - uVar11;
            puVar6 = (undefined8 *)*plVar1;
            if (*(int *)(puVar6 + 1) == 0) {
              if (puVar6 != (undefined8 *)0x0) {
                FUN_1800f9cf0((LPVOID)*puVar6);
                FUN_1800f9cf0(puVar6);
              }
              FUN_180056f38(param_1 + 0x48,&local_80);
            }
            break;
          }
          plVar13 = (longlong *)*plVar1;
          uVar19 = (ulonglong)(uVar18 + 1);
        } while (uVar18 + 1 < *(uint *)(plVar13 + 1));
      }
    }
  }
  LeaveCriticalSection(local_78);
  return local_b0;
}

