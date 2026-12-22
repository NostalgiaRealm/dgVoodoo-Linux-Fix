/*
 * FUN_18004e6b4 at 18004e6b4
 * undefined8 * __fastcall FUN_18004e6b4(LARGE_INTEGER param_1, undefined8 * param_2)
 * Address ranges: 18004e6b4-18004ed7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18004e6b4(LARGE_INTEGER param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  LARGE_INTEGER LVar11;
  LARGE_INTEGER LVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  int local_res8 [2];
  int local_res10;
  int local_res18;
  int local_res20;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  uint local_b4;
  int local_b0;
  longlong *local_a8;
  LPCRITICAL_SECTION local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  uint local_84;
  int local_80;
  
  local_a0 = (LPCRITICAL_SECTION)(param_1.QuadPart + 0x620);
  EnterCriticalSection(local_a0);
  puVar9 = (undefined8 *)0x0;
  iVar7 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 4) == 0) {
    iVar7 = 1;
  }
  iVar14 = *(int *)((longlong)param_2 + 0x24);
  if (*(int *)((longlong)param_2 + 0x24) == 0) {
    iVar14 = 1;
  }
  local_res10 = *(int *)(param_2 + 3) * iVar7;
  local_res18 = *(int *)((longlong)param_2 + 0x1c) * iVar14;
  if (((*(int *)(param_2 + 3) != 0 || *(int *)((longlong)param_2 + 0x1c) != 0) ||
      (*(int *)(param_2 + 5) != 0)) || (bVar4 = true, *(int *)((longlong)param_2 + 0x2c) != 0)) {
    bVar4 = false;
  }
  iVar1 = *(int *)(param_2 + 6);
  if (((iVar1 - 3U & 0xfffffffa) == 0) && (iVar1 != 7)) {
    iVar15 = 1;
  }
  else {
    iVar15 = 2;
    if (2 < iVar1 - 5U) {
      iVar15 = *(int *)((longlong)param_2 + 0x34);
    }
  }
  uVar17 = *(uint *)(param_1.QuadPart + 0x650);
  local_res20 = *(int *)(&DAT_180063960 + (longlong)iVar1 * 4);
  puVar8 = puVar9;
  if (uVar17 != 0) {
    do {
      plVar3 = *(longlong **)(*(longlong *)(param_1.QuadPart + 0x648) + (longlong)puVar8 * 8);
      if ((*plVar3 == param_2[2]) && ((int)plVar3[2] == *(int *)(param_2 + 1))) break;
      uVar10 = (int)puVar8 + 1;
      puVar8 = (undefined8 *)(ulonglong)uVar10;
    } while (uVar10 < uVar17);
  }
  local_res8[0] = iVar14;
  if ((uint)puVar8 == uVar17) {
    if (bVar4) goto LAB_18004ed5f;
    FUN_18004e21c(puVar8,(HWND)param_2[2]);
    puVar8 = (undefined8 *)(*(code *)**(undefined8 **)param_1)(param_1.QuadPart);
    if (puVar8 != (undefined8 *)0x0) {
      iVar1 = *(int *)(param_1.QuadPart + 0x654);
      if (*(int *)(param_1.QuadPart + 0x650) == iVar1) {
        uVar16 = 0x10;
        if (iVar1 != 0) {
          uVar16 = (ulonglong)(uint)(iVar1 * 2);
        }
        puVar9 = (undefined8 *)thunk_FUN_18005c314(uVar16 * 8);
        if (puVar9 == (undefined8 *)0x0) goto LAB_18004ea0e;
        FUN_18005dd90(puVar9,*(undefined8 **)(param_1.QuadPart + 0x648),
                      (ulonglong)*(uint *)(param_1.QuadPart + 0x654) << 3);
        FUN_18005c338(*(LPVOID *)(param_1.QuadPart + 0x648));
        *(undefined8 **)(param_1.QuadPart + 0x648) = puVar9;
        *(int *)(param_1.QuadPart + 0x654) = (int)uVar16;
        iVar14 = local_res8[0];
      }
      iVar1 = local_res18;
      local_c4 = local_res18;
      *(undefined8 **)
       (*(longlong *)(param_1.QuadPart + 0x648) + (ulonglong)*(uint *)(param_1.QuadPart + 0x650) * 8
       ) = puVar8;
      *(int *)(param_1.QuadPart + 0x650) = *(int *)(param_1.QuadPart + 0x650) + 1;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_2 + 1);
      local_c8 = local_res10;
      local_c0 = *(int *)(param_2 + 5);
      local_bc = *(int *)((longlong)param_2 + 0x2c);
      local_b8 = *(undefined4 *)(&DAT_180061230 + (longlong)*(int *)(param_2 + 7) * 4);
      local_b4 = (uint)(*(char *)((longlong)param_2 + 0x45) != '\0');
      local_b0 = local_res20;
      LVar12 = param_1;
      cVar5 = (**(code **)(*(longlong *)param_1 + 0x10))
                        (param_1.QuadPart,puVar8,&local_c8,*(undefined4 *)((longlong)param_2 + 0x3c)
                         ,param_2[2]);
      if (cVar5 != '\0') {
        *(int *)((longlong)puVar8 + 0x1c) = iVar1;
        *(int *)(puVar8 + 4) = iVar7;
        *(int *)(puVar8 + 3) = local_res10;
        *(int *)((longlong)puVar8 + 0x24) = iVar14;
        *(undefined4 *)((longlong)puVar8 + 0x34) = *(undefined4 *)(param_2 + 7);
        uVar2 = *(undefined4 *)((longlong)param_2 + 0x3c);
        *(undefined1 *)((longlong)puVar8 + 0xd6b) = 1;
        *(undefined4 *)(puVar8 + 7) = uVar2;
        *(undefined4 *)((longlong)puVar8 + 0x3c) = 0;
        *(undefined4 *)((longlong)puVar8 + 0x14) = 0;
        FUN_18004e1c8(LVar12,(longlong)puVar8);
        cVar5 = (**(code **)(*(longlong *)param_1 + 0x18))
                          (param_1.QuadPart,puVar8,*(undefined4 *)(param_2 + 9));
        if (cVar5 == '\0') {
          *(undefined1 *)((longlong)puVar8 + 0xd6b) = 0;
          goto LAB_18004e9fc;
        }
        (**(code **)(**(longlong **)(param_1.QuadPart + 0x688) + 0x40))();
        *puVar8 = param_2[2];
        puVar8[0x1ae] = *param_2;
        iVar7 = *(int *)(param_2 + 6);
        if ((iVar7 == 7) && (*(char *)(param_1.QuadPart + 0x67c) == '\0')) {
          iVar7 = 3;
        }
        *(int *)((longlong)puVar8 + 0x2c) = iVar7;
        *(int *)(puVar8 + 6) = iVar15;
        if ((*(char *)((longlong)param_2 + 0x44) != '\0') ||
           (uVar6 = 0, *(char *)(param_1.QuadPart + 0x312) == '\0')) {
          uVar6 = 1;
        }
        *(undefined1 *)(puVar8 + 0x1ad) = uVar6;
        LVar11.s.HighPart = 0;
        LVar11.s.LowPart = *(uint *)((longlong)param_2 + 0x4c);
        if (*(uint *)((longlong)param_2 + 0x4c) == 0xffffffff) {
          LVar11.QuadPart = 0;
        }
        *(DWORD *)(puVar8 + 0x1aa) = LVar11.s.LowPart;
        iVar7 = *(int *)(param_2 + 10);
        if (*(int *)(param_2 + 10) == -1) {
          iVar7 = 1;
        }
        *(int *)((longlong)puVar8 + 0xd54) = iVar7;
        if (*(int *)(param_2 + 8) == 1) {
          *(undefined4 *)((longlong)puVar8 + 0x3c) = 1;
          LVar11 = param_1;
          FUN_18004dfc8((longlong *)param_1,puVar8,(longlong *)0x0,'\0');
        }
        FUN_18004dd90(LVar11,(longlong)puVar8,*(uint *)((longlong)param_2 + 0x4c),
                      *(uint *)(param_2 + 10));
        (**(code **)(*(longlong *)param_1 + 0x68))(param_1.QuadPart,puVar8);
        goto LAB_18004ed54;
      }
LAB_18004e9fc:
      if (*(int *)(param_1.QuadPart + 0x650) != 0) {
        *(int *)(param_1.QuadPart + 0x650) = *(int *)(param_1.QuadPart + 0x650) + -1;
      }
    }
LAB_18004ea0e:
    FUN_18005c338(puVar8);
LAB_18004ea1b:
    puVar9 = (undefined8 *)0x0;
  }
  else {
    puVar8 = *(undefined8 **)(*(longlong *)(param_1.QuadPart + 0x648) + (longlong)puVar8 * 8);
    puVar9 = (undefined8 *)0x0;
    if (*(char *)((longlong)puVar8 + 0xd6b) != '\0') goto LAB_18004ed5f;
    *(undefined1 *)((longlong)puVar8 + 0xd6b) = 1;
    FUN_18005c884((undefined1 *)&local_98,0,0x48);
    LVar12 = *(LARGE_INTEGER *)(puVar8 + 1);
    if ((longlong *)LVar12.QuadPart != (longlong *)0x0) {
      (**(code **)(*(longlong *)LVar12 + 0x60))();
    }
    puVar8[0x1ae] = *param_2;
    iVar14 = *(int *)((longlong)param_2 + 0x4c);
    if ((*(int *)(puVar8 + 0x1aa) == iVar14) || (iVar14 == -1)) {
      uVar17 = *(uint *)(param_2 + 10);
      LVar12.s.HighPart = 0;
      LVar12.s.LowPart = uVar17;
      if ((*(uint *)((longlong)puVar8 + 0xd54) != uVar17) && (uVar17 != 0xffffffff))
      goto LAB_18004ea8f;
    }
    else {
LAB_18004ea8f:
      *(int *)(puVar8 + 0x1aa) = iVar14;
      *(undefined4 *)((longlong)puVar8 + 0xd54) = *(undefined4 *)(param_2 + 10);
      FUN_18004dd90(LVar12,(longlong)puVar8,*(uint *)((longlong)param_2 + 0x4c),
                    *(uint *)(param_2 + 10));
    }
    iVar14 = local_res8[0];
    puVar9 = puVar8;
    if (bVar4) {
      if (puVar8 == (undefined8 *)0x0) goto LAB_18004ed5f;
    }
    else {
      uVar17 = (uint)(*(char *)((longlong)param_2 + 0x45) != '\0');
      if (((((((*(int *)(puVar8 + 3) == local_res10) &&
              (*(int *)((longlong)puVar8 + 0x1c) == local_res18)) && (*(int *)(puVar8 + 4) == iVar7)
             ) && ((*(int *)((longlong)puVar8 + 0x24) == local_res8[0] &&
                   (local_90 == *(int *)(param_2 + 5))))) &&
           ((local_8c == *(int *)((longlong)param_2 + 0x2c) &&
            ((local_80 == local_res20 && (*(int *)(puVar8 + 6) == iVar15)))))) &&
          (*(int *)((longlong)puVar8 + 0x34) == *(int *)(param_2 + 7))) &&
         ((local_84 == uVar17 && (puVar8[1] != 0)))) {
        (**(code **)(*(longlong *)param_1 + 0x28))(param_1.QuadPart,puVar8);
      }
      else {
        (**(code **)(*(longlong *)param_1 + 0x20))(param_1.QuadPart,puVar8);
        plVar3 = (longlong *)puVar8[1];
        *(int *)((longlong)puVar8 + 0x24) = iVar14;
        *(int *)(puVar8 + 3) = local_res10;
        *(int *)((longlong)puVar8 + 0x1c) = local_res18;
        *(int *)(puVar8 + 4) = iVar7;
        *(undefined4 *)((longlong)puVar8 + 0x34) = *(undefined4 *)(param_2 + 7);
        local_res8[0] = 0;
        local_a8 = (longlong *)0x0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x58))(plVar3,local_res8,&local_a8);
        }
        plVar3 = (longlong *)puVar8[1];
        local_c0 = *(int *)(param_2 + 5);
        local_bc = *(int *)((longlong)param_2 + 0x2c);
        local_c8 = local_res10;
        local_c4 = local_res18;
        local_b8 = *(undefined4 *)(&DAT_180061230 + (longlong)*(int *)(param_2 + 7) * 4);
        local_b0 = local_res20;
        if ((*(int *)((longlong)puVar8 + 0x3c) != 0) && (iVar15 - 1U < 2)) {
          local_c8 = local_98;
          local_c4 = local_94;
          local_b0 = 0;
        }
        local_b4 = uVar17;
        if ((local_90 == local_c0) && (local_8c == local_bc)) {
          FUN_18004de64(plVar3,puVar8,&local_c8,local_res8[0] != 0);
        }
        else {
          plVar13 = (longlong *)0x0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x50))(plVar3,0,0);
            plVar13 = (longlong *)puVar8[1];
            (**(code **)(*plVar13 + 0x10))();
          }
          FUN_18004e21c(plVar13,(HWND)param_2[2]);
          LVar12 = param_1;
          cVar5 = (**(code **)(*(longlong *)param_1 + 0x10))
                            (param_1.QuadPart,puVar8,&local_c8,
                             *(undefined4 *)((longlong)param_2 + 0x3c),param_2[2]);
          if (cVar5 != '\0') {
            FUN_18004e1c8(LVar12,(longlong)puVar8);
            (**(code **)(*(longlong *)puVar8[1] + 0x50))
                      ((longlong *)puVar8[1],local_res8[0],local_a8);
          }
          if (local_a8 != (longlong *)0x0) {
            (**(code **)(*local_a8 + 0x10))();
          }
        }
        uVar6 = 0;
        if (puVar8[1] == 0) {
          (**(code **)(*(longlong *)param_1 + 0x30))(param_1.QuadPart,puVar8);
          (**(code **)(*(longlong *)param_1 + 0x40))(param_1.QuadPart,puVar8);
          FUN_18004dadc(param_1.QuadPart,puVar8);
          *(undefined1 *)((longlong)puVar8 + 0xd6b) = 0;
          goto LAB_18004ea1b;
        }
        (**(code **)(**(longlong **)(param_1.QuadPart + 0x688) + 0x40))
                  (*(longlong **)(param_1.QuadPart + 0x688),param_2[2],1);
        (**(code **)(*(longlong *)param_1 + 0x18))(param_1.QuadPart,puVar8);
        *(int *)(puVar8 + 6) = iVar15;
        if ((*(char *)((longlong)param_2 + 0x44) != '\0') ||
           (*(char *)(param_1.QuadPart + 0x312) == '\0')) {
          uVar6 = 1;
        }
        *(undefined1 *)(puVar8 + 0x1ad) = uVar6;
        (**(code **)(*(longlong *)param_1 + 0x70))(param_1.QuadPart,puVar8);
      }
      if (puVar8 == (undefined8 *)0x0) goto LAB_18004ed5f;
      iVar7 = *(int *)(param_2 + 6);
      if ((iVar7 == 7) && (*(char *)(param_1.QuadPart + 0x67c) == '\0')) {
        iVar7 = 3;
      }
      *(int *)((longlong)puVar8 + 0x2c) = iVar7;
      if (((*(uint *)((longlong)puVar8 + 0x3c) < 2) && (uVar17 = *(uint *)(param_2 + 8), uVar17 < 2)
          ) && (uVar17 != *(uint *)((longlong)puVar8 + 0x3c))) {
        *(uint *)((longlong)puVar8 + 0x3c) = uVar17;
        FUN_18004dfc8((longlong *)param_1,puVar8,(longlong *)0x0,'\0');
      }
    }
LAB_18004ed54:
    *(int *)((longlong)puVar8 + 0x14) = *(int *)((longlong)puVar8 + 0x14) + 1;
    *(undefined1 *)((longlong)puVar8 + 0xd6b) = 0;
    puVar9 = puVar8;
  }
LAB_18004ed5f:
  LeaveCriticalSection(local_a0);
  return puVar9;
}

