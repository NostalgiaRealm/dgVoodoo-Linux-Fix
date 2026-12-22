/*
 * FUN_180008de8 at 180008de8
 * bool __cdecl FUN_180008de8(longlong param_1)
 * Address ranges: 180008de8-180009397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180008de8(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong extraout_x13;
  undefined8 *puVar13;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  
  if (*(longlong *)(param_1 + 0x18) != 0) goto LAB_180009350;
  if (*(longlong *)(param_1 + 0x28) == 0) {
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x30) + 0x800);
    if ((uVar3 < 7) && ((0x69U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x30) + 0x826) = 1;
    }
    uVar10 = DAT_18006e9c0;
    lVar12 = *(longlong *)(param_1 + 0x30);
    if ((*(int *)(lVar12 + 0x800) - 5U < 2) || (*(int *)(lVar12 + 0x800) == 0)) {
      uVar3 = *(uint *)(lVar12 + 0x8d2);
      if (uVar3 < 2) {
LAB_180008f54:
        uVar7 = 0;
      }
      else if (uVar3 == 2) {
        uVar7 = 1;
      }
      else if (uVar3 == 3) {
        uVar7 = 2;
      }
      else {
        if (uVar3 != 4) goto LAB_180008f54;
        uVar7 = 3;
      }
      puVar8 = (undefined8 *)FUN_1800631e0(0x490);
      if (puVar8 == (undefined8 *)0x0) {
        plVar9 = (longlong *)0x0;
      }
      else {
        plVar9 = (longlong *)FUN_18005ae28(puVar8,uVar10,uVar7);
        *plVar9 = (longlong)&PTR_FUN_180067e48;
        plVar9[0x90] = 0;
        *(undefined4 *)(plVar9 + 0x91) = 0xc000;
        *(undefined1 *)(plVar9 + 0x8f) = 0;
      }
    }
    else {
      FUN_1800452d8((undefined4 *)&local_70,(int *)(lVar12 + 0x800));
      uVar3 = *(uint *)(extraout_x13 + 0x8d2);
      if (uVar3 < 2) {
LAB_180008ea8:
        uVar7 = 0;
      }
      else if (uVar3 == 2) {
        uVar7 = 1;
      }
      else if (uVar3 == 3) {
        uVar7 = 2;
      }
      else {
        if (uVar3 != 4) goto LAB_180008ea8;
        uVar7 = 3;
      }
      puVar8 = (undefined8 *)FUN_1800631e0(0x4a0);
      if (puVar8 == (undefined8 *)0x0) {
        plVar9 = (longlong *)0x0;
      }
      else {
        plVar9 = (longlong *)FUN_18005ae28(puVar8,uVar10,uVar7);
        *plVar9 = (longlong)&PTR_FUN_180067f18;
        plVar9[0x90] = 0;
        plVar9[0x92] = lStack_68;
        plVar9[0x91] = local_70;
        plVar9[0x93] = local_60;
        *(undefined8 *)((longlong)plVar9 + 0x43c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x434) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x44c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x444) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x45c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x454) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x46c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar9 + 0x464) = 0xffffffffffffffff;
        *(bool *)(plVar9 + 0x8f) = (int)plVar9[0x91] == 5;
      }
    }
    *(longlong **)(param_1 + 0x28) = plVar9;
    if (plVar9 == (longlong *)0x0) goto LAB_180009350;
    lVar12 = *plVar9;
    uVar10 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x60))
                       (*(longlong **)(param_1 + 0x30),&DAT_180064470);
    cVar5 = (**(code **)(lVar12 + 8))(plVar9,*(longlong *)(param_1 + 0x30) + 0x800,uVar10);
    if (cVar5 == '\0') goto LAB_180009350;
    cVar5 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))();
    if ((cVar5 == '\0') ||
       (iVar6 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x68))(), iVar6 == 0)) {
      puVar8 = *(undefined8 **)(param_1 + 0x28);
      if (puVar8 != (undefined8 *)0x0) {
        (**(code **)*puVar8)(puVar8,1);
      }
      *(undefined8 *)(param_1 + 0x28) = 0;
      goto LAB_180009350;
    }
    uVar7 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x70))(*(longlong **)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x20) = uVar7;
    iVar4 = *(int *)(*(longlong *)(param_1 + 0x30) + 0x808);
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar6 = iVar4 + -1;
    }
    *(int *)(param_1 + 0x24) = iVar6;
  }
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))();
  if (iVar6 == 2) {
    uVar7 = *(undefined4 *)(param_1 + 0x20);
    lVar12 = FUN_1800631e0(0xd878);
    puVar8 = (undefined8 *)(lVar12 + 0x17U & 0xfffffffffffffff0);
    puVar8[-1] = lVar12;
    puVar8 = FUN_18000d300(puVar8,uVar7);
    *(undefined8 **)(param_1 + 0x18) = puVar8;
  }
  if ((*(longlong *)(param_1 + 0x18) == 0) && (iVar6 != 2)) {
    uVar7 = *(undefined4 *)(param_1 + 0x20);
    lVar12 = FUN_1800631e0(0xd978);
    puVar13 = (undefined8 *)(lVar12 + 0x17U & 0xfffffffffffffff0);
    puVar13[-1] = lVar12;
    puVar8 = puVar13 + 0x1500;
    puVar1 = puVar13 + 0xed8;
    puVar2 = puVar13 + 0x8b0;
    FUN_1800134a0(puVar13,uVar7,puVar13 + 0x6b4,puVar13 + 0x84c,puVar2,puVar1,puVar8);
    *puVar13 = &PTR_FUN_180065ca8;
    puVar13[0x666] = 0;
    puVar13[0x53d] = &PTR_LAB_180065ca0;
    *(undefined4 *)(puVar13 + 0x667) = uVar7;
    *(undefined2 *)((longlong)puVar13 + 0x36cc) = 0;
    *(undefined4 *)(puVar13 + 0x6ba) = 1;
    *(undefined1 *)((longlong)puVar13 + 0x36ce) = 0;
    puVar13[0x6b5] = puVar13;
    puVar13[0x6b6] = 0;
    puVar13[0x6bb] = 0;
    *(undefined4 *)(puVar13 + 0x6bc) = 0;
    lVar12 = 7;
    *(undefined4 *)(puVar13 + 0x6d9) = 0;
    puVar13[0x6da] = 0;
    puVar13[0x6db] = 0;
    puVar13[0x6b8] = 0;
    puVar13[0x6b7] = 0;
    puVar13[0x6b9] = 0;
    puVar13[0x6be] = 0;
    puVar13[0x6bd] = 0;
    puVar13[0x6c0] = 0;
    puVar13[0x6bf] = 0;
    puVar13[0x6c2] = 0;
    puVar13[0x6c1] = 0;
    puVar13[0x6c4] = 0;
    puVar13[0x6c3] = 0;
    puVar13[0x6c6] = 0;
    puVar13[0x6c5] = 0;
    puVar13[0x6c8] = 0;
    puVar13[0x6c7] = 0;
    puVar13[0x6ca] = 0;
    puVar13[0x6c9] = 0;
    puVar13[0x6cc] = 0;
    puVar13[0x6cb] = 0;
    puVar13[0x6ce] = 0;
    puVar13[0x6cd] = 0;
    puVar13[0x6d0] = 0;
    puVar13[0x6cf] = 0;
    puVar13[0x6d2] = 0;
    puVar13[0x6d1] = 0;
    puVar13[0x6d4] = 0;
    puVar13[0x6d3] = 0;
    puVar13[0x6d6] = 0;
    puVar13[0x6d5] = 0;
    puVar13[0x6d8] = 0;
    puVar13[0x6d7] = 0;
    puVar13[0x6b4] = &PTR__grErrorSetCallback_4_1800667d0;
    puVar13[0x6dc] = puVar13;
    puVar11 = puVar13 + 0x6f1;
    do {
      lVar12 = lVar12 + -1;
      puVar11[1] = 0;
      *puVar11 = 0;
      puVar11[3] = 0;
      puVar11[2] = 0;
      puVar11 = puVar11 + 0x30;
    } while (lVar12 != 0);
    puVar13[0x84a] = 0;
    puVar13[0x84b] = 0;
    FUN_180063db8((undefined1 *)(puVar13 + 0x6dd),0,0xa80);
    puVar13[0x82e] = 0;
    puVar13[0x82d] = 0;
    puVar13[0x830] = 0;
    puVar13[0x82f] = 0;
    puVar13[0x832] = 0;
    puVar13[0x831] = 0;
    puVar13[0x834] = 0;
    puVar13[0x833] = 0;
    puVar13[0x836] = 0;
    puVar13[0x835] = 0;
    puVar13[0x838] = 0;
    puVar13[0x837] = 0;
    puVar13[0x83a] = 0;
    puVar13[0x839] = 0;
    puVar13[0x83c] = 0;
    puVar13[0x83b] = 0;
    puVar13[0x83e] = 0;
    puVar13[0x83d] = 0;
    puVar13[0x840] = 0;
    puVar13[0x83f] = 0;
    puVar13[0x842] = 0;
    puVar13[0x841] = 0;
    puVar13[0x843] = 0;
    puVar13[0x845] = 0;
    puVar13[0x844] = 0;
    puVar13[0x846] = 0;
    puVar13[0x848] = 0;
    puVar13[0x847] = 0;
    puVar13[0x849] = 0;
    FUN_180014b18(puVar13 + 0x84c,puVar13);
    puVar13[0x89c] = puVar13;
    puVar13[0x84c] = &PTR_FUN_180066870;
    *(undefined4 *)(puVar13 + 0x8a7) = 0;
    *(undefined1 *)((longlong)puVar13 + 0x453c) = 0;
    puVar13[0x8a8] = 0;
    puVar13[0x8a9] = 0;
    *(undefined4 *)(puVar13 + 0x8aa) = 0;
    uVar10 = thunk_FUN_1800631e0(0xc000);
    puVar13[0x8ab] = uVar10;
    puVar13[0x8ac] = 0x400;
    puVar13[0x8ad] = puVar13 + 0x8aa;
    puVar13[0x8ae] = 0;
    puVar13[0x8af] = 0;
    *(undefined8 *)((longlong)puVar13 + 0x4494) = 0;
    *(undefined4 *)((longlong)puVar13 + 0x44d4) = 0;
    puVar13[0x8a4] = 0;
    puVar13[0x8a5] = 0;
    puVar13[0x894] = 0;
    puVar13[0x895] = 0;
    puVar13[0x896] = 0;
    puVar13[0x898] = 0;
    puVar13[0x899] = 0;
    *(undefined1 *)(puVar13 + 0x897) = 0;
    FUN_180026fd8(puVar2,puVar13,puVar13 + 0x5b2,0);
    FUN_180026fd8(puVar1,puVar13,puVar13 + 0x5e6,1);
    FUN_180026fd8(puVar8,puVar13,puVar13 + 0x61a,2);
    puVar13[0x1b2a] = puVar8;
    puVar13[0x1b28] = puVar2;
    puVar13[0x1b29] = puVar1;
    puVar13[0x675] = 0;
    puVar13[0x674] = 0;
    puVar13[0x677] = 0;
    puVar13[0x676] = 0;
    puVar13[0x679] = 0;
    puVar13[0x678] = 0;
    puVar13[0x67b] = 0;
    puVar13[0x67a] = 0;
    puVar13[0x67d] = 0;
    puVar13[0x67c] = 0;
    puVar13[0x67f] = 0;
    puVar13[0x67e] = 0;
    puVar13[0x681] = 0;
    puVar13[0x680] = 0;
    puVar13[0x683] = 0;
    puVar13[0x682] = 0;
    puVar13[0x685] = 0;
    puVar13[0x684] = 0;
    puVar13[0x687] = 0;
    puVar13[0x686] = 0;
    puVar13[0x689] = 0;
    puVar13[0x688] = 0;
    puVar13[0x68b] = 0;
    puVar13[0x68a] = 0;
    puVar13[0x68d] = 0;
    puVar13[0x68c] = 0;
    puVar13[0x68f] = 0;
    puVar13[0x68e] = 0;
    puVar13[0x691] = 0;
    puVar13[0x690] = 0;
    puVar13[0x693] = 0;
    puVar13[0x692] = 0;
    puVar13[0x695] = 0;
    puVar13[0x694] = 0;
    puVar13[0x697] = 0;
    puVar13[0x696] = 0;
    puVar13[0x699] = 0;
    puVar13[0x698] = 0;
    puVar13[0x69b] = 0;
    puVar13[0x69a] = 0;
    puVar13[0x69d] = 0;
    puVar13[0x69c] = 0;
    puVar13[0x69f] = 0;
    puVar13[0x69e] = 0;
    puVar13[0x6a1] = 0;
    puVar13[0x6a0] = 0;
    puVar13[0x6a3] = 0;
    puVar13[0x6a2] = 0;
    puVar13[0x6a5] = 0;
    puVar13[0x6a4] = 0;
    puVar13[0x6a7] = 0;
    puVar13[0x6a6] = 0;
    puVar13[0x6a9] = 0;
    puVar13[0x6a8] = 0;
    puVar13[0x6ab] = 0;
    puVar13[0x6aa] = 0;
    puVar13[0x6ad] = 0;
    puVar13[0x6ac] = 0;
    puVar13[0x6af] = 0;
    puVar13[0x6ae] = 0;
    puVar13[0x6b1] = 0;
    puVar13[0x6b0] = 0;
    puVar13[0x6b3] = 0;
    puVar13[0x6b2] = 0;
    *(undefined8 **)(param_1 + 0x18) = puVar13;
  }
  FUN_180009398(param_1);
LAB_180009350:
  return *(longlong *)(param_1 + 0x18) != 0;
}

