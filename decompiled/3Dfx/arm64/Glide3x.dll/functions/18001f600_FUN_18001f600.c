/*
 * FUN_18001f600 at 18001f600
 * undefined __cdecl FUN_18001f600(longlong param_1, longlong * param_2)
 * Address ranges: 18001f600-18001f8af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f600(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  undefined8 local_190;
  undefined8 uStack_188;
  longlong local_180 [41];
  undefined4 local_38;
  
  lVar24 = param_2[1];
  lVar21 = *param_2;
  lVar17 = param_2[3];
  lVar13 = param_2[2];
  lVar12 = *(longlong *)(param_1 + 0x3340);
  lVar25 = param_2[5];
  lVar22 = param_2[4];
  lVar18 = param_2[7];
  lVar14 = param_2[6];
  puVar2 = (uint *)(lVar12 + 0x12c0);
  lVar26 = param_2[9];
  lVar23 = param_2[8];
  lVar19 = param_2[0xb];
  lVar15 = param_2[10];
  lVar20 = param_2[0xd];
  lVar16 = param_2[0xc];
  FUN_180036460(puVar2);
  if (*(char *)(lVar12 + 0x1500) == '\0') {
LAB_18001f708:
    plVar6 = *(longlong **)(lVar12 + 0x14e0);
    *plVar6 = param_1;
    plVar6[2] = lVar24;
    plVar6[1] = lVar21;
    plVar6[4] = lVar17;
    plVar6[3] = lVar13;
    plVar6[6] = lVar25;
    plVar6[5] = lVar22;
    plVar6[8] = lVar18;
    plVar6[7] = lVar14;
    plVar6[10] = lVar26;
    plVar6[9] = lVar23;
    plVar6[0xc] = lVar19;
    plVar6[0xb] = lVar15;
    plVar6[0xe] = lVar20;
    plVar6[0xd] = lVar16;
    FUN_18001f8b0(plVar6);
  }
  else {
    puVar5 = (undefined8 *)FUN_180036320((longlong)puVar2,0x78);
    if (puVar5 == (undefined8 *)0x0) {
      *puVar2 = 0;
      Sleep(100);
      FUN_180036460(puVar2);
      goto LAB_18001f708;
    }
    FUN_180063ef0((uint *)(lVar12 + 0x1300));
    puVar5[1] = 0x78;
    puVar5[2] = param_1;
    puVar5[4] = lVar24;
    puVar5[3] = lVar21;
    puVar5[6] = lVar17;
    puVar5[5] = lVar13;
    puVar5[8] = lVar25;
    puVar5[7] = lVar22;
    puVar5[10] = lVar18;
    puVar5[9] = lVar14;
    puVar5[0xc] = lVar26;
    puVar5[0xb] = lVar23;
    puVar5[0xe] = lVar19;
    puVar5[0xd] = lVar15;
    puVar5[0x10] = lVar20;
    puVar5[0xf] = lVar16;
    puVar11 = (undefined8 *)((longlong)puVar5 + 0x8fU & 0xfffffffffffffff8);
    *puVar11 = 0;
    *puVar5 = FUN_18001f8b0;
    *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x14fc) * 0x28 + 0x1390) = puVar11;
    if (*(char *)(lVar12 + 0x1501) != '\0') {
      *puVar2 = 0;
      SetEvent(*(HANDLE *)(lVar12 + 0x1380));
      goto LAB_18001f73c;
    }
  }
  *puVar2 = 0;
LAB_18001f73c:
  local_38 = 0;
  lVar12 = *(longlong *)(param_1 + 0x44c8) + 0x3270;
  uStack_188 = 0;
  local_190 = 0;
  local_180[1] = 0;
  local_180[0] = 0;
  local_180[3] = 0;
  local_180[2] = 0;
  local_180[5] = 0;
  local_180[4] = 0;
  local_180[7] = 0;
  local_180[6] = 0;
  local_180[9] = 0;
  local_180[8] = 0;
  local_180[0x28] = 0xffffffff00000000;
  local_180[0xb] = 0;
  local_180[10] = 0;
  local_180[0xd] = 0;
  local_180[0xc] = 0;
  local_180[0xf] = 0;
  local_180[0xe] = 0;
  local_180[0x11] = 0;
  local_180[0x10] = 0;
  local_180[0x13] = 0;
  local_180[0x12] = 0;
  local_180[0x15] = 0;
  local_180[0x14] = 0;
  local_180[0x17] = 0;
  local_180[0x16] = 0;
  local_180[0x19] = 0;
  local_180[0x18] = 0;
  local_180[0x1b] = 0;
  local_180[0x1a] = 0;
  local_180[0x1d] = 0;
  local_180[0x1c] = 0;
  local_180[0x1f] = 0;
  local_180[0x1e] = 0;
  local_180[0x21] = 0;
  local_180[0x20] = 0;
  local_180[0x23] = 0;
  local_180[0x22] = 0;
  local_180[0x25] = 0;
  local_180[0x24] = 0;
  local_180[0x27] = 0;
  local_180[0x26] = 0;
  lVar13 = 0;
  do {
    bVar3 = (&DAT_1800658f0)[lVar13];
    cVar4 = (&DAT_1800658e0)[lVar13];
    lVar14 = lVar13 + 1;
    *(uint *)((longlong)&local_190 + lVar13 * 0x18 + 4) = (uint)bVar3;
    *(int *)(local_180 + lVar13 * 3 + -1) = (int)cVar4;
    local_180[lVar13 * 3] = lVar12 + (ulonglong)bVar3 * 4;
    lVar13 = lVar14;
  } while (lVar14 != 0xe);
  FUN_18000b3b8((longlong)&local_190,lVar12,0,0,1);
  thunk_FUN_180001130((undefined8 *)(param_1 + 0x45c0),&local_190,0x160);
  uVar10 = 1;
LAB_18001f800:
  do {
    iVar9 = (int)uVar10;
    puVar1 = (undefined4 *)((longlong)param_2 + uVar10 * 4);
    if (puVar1[0xe] != 0) {
      FUN_18000b3b8(param_1 + 0x45c0,*(longlong *)(param_1 + 0x44c8) + 0x3270,uVar10,*puVar1,1);
      if (iVar9 == 5) {
        uVar8 = 0;
        uVar7 = 0;
        FUN_18000b3b8(param_1 + 0x45c0,*(longlong *)(param_1 + 0x44c8) + 0x3270,3,0,0);
        FUN_18000b3b8(param_1 + 0x45c0,*(longlong *)(param_1 + 0x44c8) + 0x3270,4,uVar7,uVar8);
        uVar10 = (ulonglong)(iVar9 + 1);
        goto LAB_18001f800;
      }
      if (iVar9 - 3U < 2) {
        FUN_18000b3b8(param_1 + 0x45c0,*(longlong *)(param_1 + 0x44c8) + 0x3270,5,0,0);
      }
    }
    uVar10 = (ulonglong)(iVar9 + 1U);
    if (0xd < iVar9 + 1U) {
      return;
    }
  } while( true );
}

