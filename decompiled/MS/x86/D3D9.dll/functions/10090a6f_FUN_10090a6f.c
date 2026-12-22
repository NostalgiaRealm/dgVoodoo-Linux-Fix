/*
 * FUN_10090a6f at 10090a6f
 * uint __thiscall FUN_10090a6f(void * this, uint param_1, int param_2, HWND param_3, uint param_4, int param_5, int param_6, uint * param_7, uint * param_8)
 * Address ranges: 10090a6f-10090e43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __thiscall
FUN_10090a6f(void *this,uint param_1,int param_2,HWND param_3,uint param_4,int param_5,int param_6,
            uint *param_7,uint *param_8)

{
  uint *puVar1;
  char cVar2;
  byte *pbVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  HWND pHVar8;
  int *piVar9;
  BOOL BVar10;
  undefined *puVar11;
  int iVar12;
  void *this_00;
  int extraout_ECX;
  void *this_01;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  ushort in_FPUControlWord;
  int local_bc [14];
  undefined4 local_84;
  int local_80 [14];
  undefined4 local_48;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  void *local_2c;
  uint local_28;
  LPVOID local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  uint local_8;
  
  uVar13 = param_4 & 0xe0;
  puVar16 = (uint *)0x8876086c;
  local_2c = this;
  if (((param_7 != (uint *)0x0) && (param_1 < *(uint *)((int)this + 0x4c))) &&
     (uVar5 = FUN_1000269d(this,param_2), (char)uVar5 != '\0')) {
    uVar6 = 0xefff1009;
    if ((char)param_8 == '\0') {
      uVar6 = 0xfffff009;
    }
    if ((param_4 & uVar6) == 0) {
      if (uVar13 == 0x20) {
LAB_10090ad6:
        if ((uVar13 != 0x40) && ((param_4 & 0x10) != 0)) goto LAB_10090b13;
      }
      else if (uVar13 != 0x40) {
        if (uVar13 != 0x80) goto LAB_10090b13;
        goto LAB_10090ad6;
      }
      if ((param_5 != 0) &&
         (((param_4 & 0x200) == 0 ||
          (*(int *)(*(int *)((int)this + 0x54) + 4 + param_1 * 0x10) == 0)))) {
        puVar16 = (uint *)0x0;
        *param_7 = 0;
      }
    }
  }
LAB_10090b13:
  if ((int)puVar16 < 0) {
    return (uint)puVar16;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0x54) + param_1 * 0x10);
  if ((param_4 & 0x200) == 0) {
    local_18 = 1;
  }
  else {
    local_18 = puVar1[2];
  }
  local_30 = param_1 * 4;
  puVar7 = puVar1;
  if ((param_4 & 0x200) == 0) {
    puVar7 = (uint *)(*(int *)((int)this + 0x48) + local_30);
  }
  uVar13 = *puVar7;
  uVar6 = puVar1[3];
  local_24 = (LPVOID)0x0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  local_28 = uVar6;
  local_10 = uVar6;
  do {
    if (local_18 <= local_8) break;
    puVar16 = (uint *)0x8876086c;
    local_48 = 0;
    local_84 = *(undefined4 *)(*(int *)((int)this + 0x48) + uVar13 * 4);
    pHVar8 = GetDesktopWindow();
    piVar9 = (int *)(local_8 * 0x38 + param_5);
    if (((piVar9[7] != 0) && ((HWND)piVar9[7] != pHVar8)) ||
       ((param_3 != (HWND)0x0 && (param_3 != pHVar8)))) {
      piVar9 = FUN_10003422(local_bc,piVar9,param_3);
      piVar17 = local_80;
      for (iVar12 = 0xe; iVar12 != 0; iVar12 = iVar12 + -1) {
        *piVar17 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar17 = piVar17 + 1;
      }
      puVar16 = (uint *)0x0;
      uVar6 = local_10;
    }
    local_c = puVar16;
    if (-1 < (int)puVar16) {
      uVar5 = FUN_100085f7(&local_24,&local_84);
      puVar16 = (uint *)0x80004005;
      if ((char)uVar5 != '\0') {
        puVar16 = local_c;
      }
    }
    uVar13 = 0;
    if (uVar6 != 0) {
      for (; (uVar6 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    if (uVar6 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      pbVar3 = (byte *)((int)&local_28 + ((int)uVar13 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar13 & 7));
      uVar13 = uVar13 & 0xff;
      local_10 = local_28;
      uVar6 = local_28;
    }
    local_8 = local_8 + 1;
  } while (-1 < (int)puVar16);
  if ((int)puVar16 < 0) goto LAB_10090e11;
  BVar10 = TryEnterCriticalSection(DAT_100e0aa4);
  if (BVar10 == 0) {
    FUN_10003eaf((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  local_c = &local_18;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_18 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_18 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  puVar11 = FUN_10003685(this,param_2);
  local_40 = param_4;
  local_3c = FUN_1000289a(this_00,param_2);
  local_38 = CONCAT13((char)param_8,*(undefined3 *)(puVar11 + 0x159)) ^ 0x1000000;
  local_34 = local_34 & 0xffffff00;
  local_14 = *(undefined4 *)(&DAT_100dd460 + *(int *)(extraout_ECX + 8) * 400);
  cVar2 = puVar11[0x158];
  local_10 = CONCAT13(puVar11[0x15c],CONCAT12(puVar11[0x15e],CONCAT11(puVar11[0x15d],(char)param_8))
                     );
  param_8 = *(uint **)((int)local_24 + 8);
  local_c = *(uint **)((int)local_24 + 4);
  iVar12 = FUN_100d0a95(0xc314);
  pvVar4 = local_2c;
  this_01 = (void *)(iVar12 + 0x13U & 0xfffffff0);
  *(int *)((int)this_01 + -4) = iVar12;
  param_8 = FUN_10091cdf(this_01,local_2c,param_1,param_2,param_3,local_c,param_8,cVar2);
  puVar16 = (uint *)0x8007000e;
  if (param_8 != (uint *)0x0) {
    puVar16 = (uint *)FUN_100923fb(param_8,*(uint *)(local_30 + *(int *)((int)pvVar4 + 0x48)),
                                   local_20,(int)local_24);
    if (-1 < (int)puVar16) {
      puVar11 = &DAT_100d2400;
      if (param_6 == 0) {
        puVar11 = &DAT_100d2310;
      }
      puVar16 = (uint *)FUN_10090e57((int)(param_8 + 0x19ad),(int)puVar11,param_7);
      if (-1 < (int)puVar16) {
        uVar5 = FUN_10003e3f((void *)((int)pvVar4 + 0xb4),&param_8);
        if ((char)uVar5 == '\0') {
          puVar16 = (uint *)0x8007000e;
        }
        else {
          uVar13 = 0;
          if (local_20 != 0) {
            do {
              iVar18 = uVar13 * 0x38;
              iVar14 = uVar13 * 0x40;
              uVar13 = uVar13 + 1;
              puVar15 = (undefined4 *)(iVar14 + 4 + (int)local_24);
              puVar19 = (undefined4 *)(iVar18 + param_5);
              for (iVar12 = 0xe; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar19 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar19 = puVar19 + 1;
              }
            } while (uVar13 < local_20);
          }
        }
        if (-1 < (int)puVar16) goto LAB_10090ddf;
      }
      FUN_10092487((int *)param_8);
    }
LAB_10090ddf:
    if ((int)puVar16 < 0) {
      FUN_100923e8(param_8);
    }
  }
  param_8 = &local_18;
  LeaveCriticalSection(DAT_100e0aa4);
LAB_10090e11:
  thunk_FUN_100d0aac(local_24);
  return (uint)puVar16;
}

