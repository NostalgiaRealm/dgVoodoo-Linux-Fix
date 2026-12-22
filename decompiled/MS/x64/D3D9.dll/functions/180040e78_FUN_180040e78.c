/*
 * FUN_180040e78 at 180040e78
 * bool __fastcall FUN_180040e78(longlong * param_1, longlong param_2, uint param_3, uint param_4)
 * Address ranges: 180040e78-180041298
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180040e78(longlong *param_1,longlong param_2,uint param_3,uint param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  undefined8 *puVar16;
  char *hEvent;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong local_res8 [4];
  longlong local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  uVar17 = (ulonglong)param_4;
  if (((int)param_1[5] - 2U < 2) || ((char)param_1[6] != '\0')) {
    local_res8[0] = 0;
    iVar15 = (**(code **)(*param_1 + 0x10))(param_1,1,0,local_res8);
    if (iVar15 == 0) {
      if ((char)param_1[6] != '\0') {
        param_4 = *(uint *)((longlong)param_1 + 0x24);
      }
      uVar17 = 0;
      if ((char)param_1[6] == '\0') {
        uVar17 = (ulonglong)param_3;
      }
      FUN_1800fa6b0((undefined8 *)(local_res8[0] + uVar17),(undefined8 *)(uVar17 + param_2),
                    (ulonglong)param_4);
      (**(code **)(*param_1 + 0x18))(param_1);
      return true;
    }
    return iVar15 == 0;
  }
  if ((int)param_1[5] != 0) {
    return false;
  }
  lVar18 = (ulonglong)*(uint *)(param_1 + 4) * 0x1b00 + param_1[2];
  lVar2 = *(longlong *)(param_1[7] + (ulonglong)*(uint *)((longlong)param_1 + 0x4c) * 0x10);
  hEvent = (char *)&local_a8;
  bVar13 = FUN_1800404fc(hEvent,lVar18 + 0x900,param_4,(undefined8 *)(param_2 + (ulonglong)param_3),
                         (longlong *)hEvent);
  if (!bVar13) {
    if (param_4 == 0) {
      return true;
    }
    uVar22 = 0;
    plVar4 = (longlong *)(lVar18 + 0x1bc0);
    do {
      iVar15 = (int)uVar22;
      uVar20 = uVar17;
      if (0x1000000 < (uint)uVar17) {
        uVar20 = 0x1000000;
      }
      puVar16 = (undefined8 *)(uVar22 + (longlong)(param_2 + (ulonglong)param_3));
      uVar21 = (uint)uVar20;
      bVar13 = FUN_1800404fc(hEvent,lVar18 + 0x900,uVar21,puVar16,&local_a8);
      if (bVar13) {
        lVar3 = *(longlong *)(lVar2 + 0x48);
        lVar5 = *(longlong *)(lVar18 + 0x1e48);
        FUN_1800f8b10((int *)plVar4);
        uVar12 = uStack_a0;
        lVar11 = local_a8;
        local_res8[0] = CONCAT71(local_res8[0]._1_7_,*(char *)(lVar18 + 0x1e00));
        uVar9 = CONCAT44(uStack_84,local_88);
        uVar10 = CONCAT44(uStack_7c,uStack_80);
        uVar7 = CONCAT44(uStack_94,local_98);
        uVar8 = CONCAT44(uStack_8c,uStack_90);
        if (*(char *)(lVar18 + 0x1e00) == '\0') {
          cVar14 = '\0';
LAB_1800411b1:
          if (cVar14 == '\0') {
LAB_1800411b5:
            plVar6 = *(longlong **)(lVar18 + 0x1de0);
            *plVar6 = lVar5;
            plVar6[1] = lVar18 + 0x2010;
            plVar6[2] = lVar3;
            *(uint *)(plVar6 + 3) = param_3 + iVar15;
            *(longlong *)((longlong)plVar6 + 0x1c) = lVar11;
            *(undefined8 *)((longlong)plVar6 + 0x24) = uVar12;
            *(undefined8 *)((longlong)plVar6 + 0x2c) = uVar7;
            *(undefined8 *)((longlong)plVar6 + 0x34) = uVar8;
            *(undefined8 *)((longlong)plVar6 + 0x3c) = uVar9;
            *(undefined8 *)((longlong)plVar6 + 0x44) = uVar10;
            FUN_18004129c(plVar6);
          }
          hEvent = (char *)plVar4;
          FUN_1800f8c60((undefined4 *)plVar4);
        }
        else {
          puVar16 = (undefined8 *)FUN_1800f8b30((longlong)plVar4,0x50);
          if (puVar16 == (undefined8 *)0x0) {
            FUN_1800f8c60((undefined4 *)plVar4);
            Sleep(100);
            FUN_1800f8b10((int *)plVar4);
            goto LAB_1800411b5;
          }
          LOCK();
          *(int *)(lVar18 + 0x1c00) = *(int *)(lVar18 + 0x1c00) + 1;
          UNLOCK();
          puVar16[1] = 0x50;
          puVar16[2] = lVar5;
          puVar19 = (undefined8 *)((longlong)puVar16 + 99U & 0xfffffffffffffff8);
          puVar16[3] = lVar18 + 0x2010;
          puVar16[4] = lVar3;
          *(uint *)(puVar16 + 5) = param_3 + iVar15;
          *(longlong *)((longlong)puVar16 + 0x2c) = lVar11;
          *(undefined8 *)((longlong)puVar16 + 0x34) = uVar12;
          *(undefined8 *)((longlong)puVar16 + 0x3c) = uVar7;
          *(undefined8 *)((longlong)puVar16 + 0x44) = uVar8;
          *(undefined8 *)((longlong)puVar16 + 0x4c) = uVar9;
          *(undefined8 *)((longlong)puVar16 + 0x54) = uVar10;
          *puVar19 = 0;
          *puVar16 = FUN_18004129c;
          *(undefined8 **)(lVar18 + 0x1c90 + (ulonglong)*(uint *)(lVar18 + 0x1dfc) * 0x28) = puVar19
          ;
          if (*(char *)(lVar18 + 0x1e01) == '\0') {
            cVar14 = (char)local_res8[0];
            goto LAB_1800411b1;
          }
          FUN_1800f8c60((undefined4 *)plVar4);
          hEvent = *(char **)(lVar18 + 0x1c80);
          SetEvent(hEvent);
        }
        uVar22 = (ulonglong)(iVar15 + uVar21);
        uVar17 = (ulonglong)((uint)uVar17 - uVar21);
      }
      else {
        hEvent = "[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. WTF?\n";
        FUN_1800c8cbc("[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. WTF?\n",
                      "an upload heap buffer",uVar20,puVar16);
        DebugBreak();
      }
      if ((int)uVar17 == 0) {
        return true;
      }
    } while( true );
  }
  lVar2 = *(longlong *)(lVar2 + 0x48);
  lVar3 = *(longlong *)(lVar18 + 0x1e48);
  piVar1 = (int *)(lVar18 + 0x1bc0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar18 + 0x1e00) != '\0') {
    puVar16 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x50);
    if (puVar16 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar18 + 0x1c00) = *(int *)(lVar18 + 0x1c00) + 1;
      UNLOCK();
      puVar16[1] = 0x50;
      puVar16[2] = lVar3;
      puVar19 = (undefined8 *)((longlong)puVar16 + 99U & 0xfffffffffffffff8);
      puVar16[3] = lVar18 + 0x2010;
      puVar16[4] = lVar2;
      *(uint *)(puVar16 + 5) = param_3;
      *(longlong *)((longlong)puVar16 + 0x2c) = local_a8;
      *(undefined8 *)((longlong)puVar16 + 0x34) = uStack_a0;
      *(ulonglong *)((longlong)puVar16 + 0x3c) = CONCAT44(uStack_94,local_98);
      *(ulonglong *)((longlong)puVar16 + 0x44) = CONCAT44(uStack_8c,uStack_90);
      *(ulonglong *)((longlong)puVar16 + 0x4c) = CONCAT44(uStack_84,local_88);
      *(ulonglong *)((longlong)puVar16 + 0x54) = CONCAT44(uStack_7c,uStack_80);
      *puVar19 = 0;
      *puVar16 = FUN_18004129c;
      *(undefined8 **)(lVar18 + 0x1c90 + (ulonglong)*(uint *)(lVar18 + 0x1dfc) * 0x28) = puVar19;
      if (*(char *)(lVar18 + 0x1e01) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar18 + 0x1c80));
        return true;
      }
      goto LAB_180041036;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  plVar4 = *(longlong **)(lVar18 + 0x1de0);
  *plVar4 = lVar3;
  plVar4[1] = lVar18 + 0x2010;
  plVar4[2] = lVar2;
  *(uint *)(plVar4 + 3) = param_3;
  *(longlong *)((longlong)plVar4 + 0x1c) = local_a8;
  *(undefined8 *)((longlong)plVar4 + 0x24) = uStack_a0;
  *(undefined4 *)((longlong)plVar4 + 0x2c) = local_98;
  *(undefined4 *)(plVar4 + 6) = uStack_94;
  *(undefined4 *)((longlong)plVar4 + 0x34) = uStack_90;
  *(undefined4 *)(plVar4 + 7) = uStack_8c;
  *(undefined4 *)((longlong)plVar4 + 0x3c) = local_88;
  *(undefined4 *)(plVar4 + 8) = uStack_84;
  *(undefined4 *)((longlong)plVar4 + 0x44) = uStack_80;
  *(undefined4 *)(plVar4 + 9) = uStack_7c;
  FUN_18004129c(plVar4);
LAB_180041036:
  FUN_1800f8c60(piVar1);
  return true;
}

