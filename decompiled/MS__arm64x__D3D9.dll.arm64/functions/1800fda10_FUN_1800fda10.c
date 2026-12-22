/*
 * FUN_1800fda10 at 1800fda10
 * undefined FUN_1800fda10(void)
 * Address ranges: 1800fda10-1800fdd93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1800fda10(longlong param_1,undefined8 *param_2,uint *param_3,uint param_4,uint param_5,
             uint *param_6,uint param_7)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint local_90;
  uint uStack_8c;
  undefined1 auStack_88 [56];
  
  cVar2 = *(char *)(param_2 + 0xd);
  *param_6 = param_4;
  param_6[1] = param_5;
  uVar9 = 1;
  if (cVar2 == '\0') {
    uVar8 = 0;
    goto LAB_1800fdd70;
  }
  puVar1 = param_3;
  if (*(char *)(param_1 + 0x8e6) == '\0') {
    puVar1 = param_3 + 8;
  }
  if (((*(char *)(param_1 + 0x823) != '\0') && ((param_7 & 1) == 0)) ||
     (iVar5 = (*__imp_USER32_dll_PtInRect)(puVar1,*(undefined8 *)param_6), iVar5 != 0)) {
    uVar8 = 1;
    goto LAB_1800fdd70;
  }
  bVar4 = false;
  if (*(char *)((longlong)param_2 + 0x69) == '\0') {
    uVar7 = *puVar1;
    if ((int)param_4 < (int)uVar7) {
      *param_6 = uVar7;
LAB_1800fdd2c:
      bVar4 = true;
      param_4 = uVar7;
    }
    else if ((int)puVar1[2] <= (int)param_4) {
      uVar7 = puVar1[2] - 1;
      *param_6 = uVar7;
      goto LAB_1800fdd2c;
    }
    uStack_8c = puVar1[1];
    if ((int)uStack_8c <= (int)param_5) {
      uStack_8c = param_5;
      uVar8 = uVar9;
      if ((int)puVar1[3] <= (int)param_5) {
        uStack_8c = puVar1[3] - 1;
        param_6[1] = uStack_8c;
        goto LAB_1800fdd44;
      }
      goto LAB_1800fdc7c;
    }
    param_6[1] = uStack_8c;
LAB_1800fdd44:
    uVar8 = 1;
  }
  else {
    uVar6 = (*__imp_USER32_dll_GetDCEx)(0,0,3);
    if ((int)*puVar1 < (int)param_4) {
      if ((int)(puVar1[2] - 1) <= (int)param_4) {
        local_90 = param_3[2];
        uStack_8c = param_5;
        (*__imp_USER32_dll_MapWindowPoints)(*param_2,0,&local_90,1);
        iVar5 = (*__imp_GDI32_dll_PtVisible)(uVar6,local_90,uStack_8c);
        if (iVar5 == 0) {
          uVar7 = puVar1[2] - 1;
        }
        else {
          uVar9 = 0;
          uVar7 = (param_3[2] + param_4 + 1) - puVar1[2];
        }
        goto LAB_1800fdb8c;
      }
    }
    else {
      local_90 = *param_3 - 1;
      uStack_8c = param_5;
      (*__imp_USER32_dll_MapWindowPoints)(*param_2,0,&local_90,1);
      iVar5 = (*__imp_GDI32_dll_PtVisible)(uVar6,local_90,uStack_8c);
      uVar7 = *puVar1;
      if (iVar5 != 0) {
        uVar9 = 0;
        uVar7 = param_4 + ~*puVar1 + *param_3;
      }
LAB_1800fdb8c:
      param_4 = uVar7;
      bVar4 = true;
      *param_6 = param_4;
    }
    if ((int)puVar1[1] < (int)param_5) {
      if ((int)puVar1[3] <= (int)param_5) {
        uStack_8c = param_3[3];
        local_90 = param_4;
        (*__imp_USER32_dll_MapWindowPoints)(*param_2,0,&local_90,1);
        iVar5 = (*__imp_GDI32_dll_PtVisible)(uVar6,local_90,uStack_8c);
        if (iVar5 != 0) {
          uVar3 = -puVar1[3];
          uVar7 = param_3[3];
          goto LAB_1800fdc50;
        }
        uVar7 = puVar1[3] - 1;
        goto LAB_1800fdc60;
      }
    }
    else {
      uStack_8c = param_3[1] - 1;
      local_90 = param_4;
      (*__imp_USER32_dll_MapWindowPoints)(*param_2,0,&local_90,1);
      iVar5 = (*__imp_GDI32_dll_PtVisible)(uVar6,local_90,uStack_8c);
      uVar7 = puVar1[1];
      if (iVar5 != 0) {
        uVar3 = ~puVar1[1];
        uVar7 = param_3[1];
LAB_1800fdc50:
        uVar9 = 0;
        uVar7 = param_5 + uVar3 + uVar7;
      }
LAB_1800fdc60:
      param_5 = uVar7;
      bVar4 = true;
      param_6[1] = param_5;
    }
    (*__imp_USER32_dll_ReleaseDC)(0,uVar6);
    uStack_8c = param_5;
    uVar8 = uVar9;
LAB_1800fdc7c:
    uVar9 = uVar8;
    if (!bVar4) goto LAB_1800fdd70;
  }
  local_90 = param_4;
  (*__imp_USER32_dll_MapWindowPoints)(*param_2,0,&local_90,1);
  (*__imp_USER32_dll_SetCursorPos)(local_90,uStack_8c);
  iVar5 = (*__imp_USER32_dll_PeekMessageA)(auStack_88,*param_2,0x200,0x200,1);
  while (uVar9 = uVar8, iVar5 != 0) {
    iVar5 = (*__imp_USER32_dll_PeekMessageA)(auStack_88,*param_2,0x200,0x200,1);
  }
LAB_1800fdd70:
  *(undefined1 *)((longlong)param_2 + 0x69) = uVar8;
  return uVar9;
}

