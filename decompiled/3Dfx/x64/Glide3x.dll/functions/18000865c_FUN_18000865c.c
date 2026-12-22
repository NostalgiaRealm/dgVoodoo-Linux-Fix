/*
 * FUN_18000865c at 18000865c
 * undefined __fastcall FUN_18000865c(longlong param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, char param_7)
 * Address ranges: 18000865c-1800088ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000865c(longlong param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
                  char param_7)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  int local_res20;
  uint local_c8 [36];
  
  if (((((int)param_4 < 9) && (param_3 < 9)) && (uVar16 = (ulonglong)(int)param_6, param_6 < 0x10))
     && (param_5 + 3U < 7)) {
    plVar6 = *(longlong **)(param_1 + 0x18);
    lVar12 = (longlong)param_2;
    FUN_18005f9f0((undefined1 *)local_c8,0,0x90);
    uVar13 = 8 - param_4;
    if (param_3 <= (int)param_4) {
      bVar1 = (&DAT_1800618f3)[param_5];
      iVar10 = 0;
      cVar2 = *(char *)((longlong)plVar6 + lVar12 * 0x55 + 0x1f2);
      local_res20 = -1;
      bVar3 = (&DAT_180061928)[uVar16];
      uVar15 = uVar13;
      do {
        if (*(char *)((longlong)plVar6 + lVar12 * 0x55 + 499) == '\0') {
LAB_180008786:
          lVar7 = 0;
        }
        else if ((((param_4 == 0) || (param_4 == 1)) ||
                 ((param_4 == 2 || ((param_4 == 3 || (param_4 == 4)))))) || (param_4 == 5)) {
          lVar7 = 3;
        }
        else if (param_4 == 6) {
          lVar7 = 2;
        }
        else {
          if (param_4 != 7) goto LAB_180008786;
          lVar7 = 1;
        }
        iVar5 = *(int *)((longlong)plVar6 + lVar7 * 4 + lVar12 * 0x55 + 0x1d2);
        uVar16 = (ulonglong)uVar15;
        uVar11 = (int)plVar6[lVar12 * 0x9d + 0x66] + iVar5;
        if (iVar5 == local_res20) {
          uVar11 = uVar11 + iVar10;
        }
        local_c8[uVar16 * 4] = uVar11;
        iVar14 = 0;
        if (iVar5 == local_res20) {
          iVar14 = iVar10;
        }
        uVar11 = *(uint *)(&DAT_1800618f8 + (longlong)(int)param_4 * 4);
        uVar8 = 1;
        if (uVar11 >> (bVar1 & 0x1f) != 0) {
          uVar8 = uVar11 >> (bVar1 & 0x1f);
        }
        uVar9 = uVar11;
        if (param_5 < 0) {
          uVar9 = uVar8;
          uVar8 = uVar11;
        }
        uVar9 = (uVar9 << 0x10 | uVar8) >> 0x10;
        local_c8[uVar16 * 4 + 1] = uVar9;
        uVar9 = uVar9 * bVar3;
        cVar4 = *(char *)((longlong)plVar6 + lVar12 * 0x55 + 0x1f2);
        local_c8[uVar16 * 4 + 2] = uVar8 & 0xffff;
        local_c8[uVar16 * 4 + 3] = uVar9;
        uVar11 = param_4 & 1;
        uVar15 = uVar15 + 1;
        param_4 = param_4 - 1;
        iVar10 = (-(uint)(cVar4 == '\x03' || uVar11 == (cVar2 != '\x01')) & (uVar8 & 0xffff) * uVar9
                 ) + iVar14;
        local_res20 = iVar5;
      } while (param_3 <= (int)param_4);
      uVar16 = (ulonglong)param_6;
    }
    if (param_7 != '\0') {
      (**(code **)(*plVar6 + 0x298))
                (plVar6,param_2,uVar16 & 0xffffffff,uVar13,8 - param_3,local_c8,
                 *(undefined1 *)((longlong)plVar6 + lVar12 * 0x55 + 0x1f2));
    }
  }
  return;
}

