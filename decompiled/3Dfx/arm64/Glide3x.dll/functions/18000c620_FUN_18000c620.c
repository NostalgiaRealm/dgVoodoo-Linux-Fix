/*
 * FUN_18000c620 at 18000c620
 * undefined __cdecl FUN_18000c620(longlong param_1, longlong param_2)
 * Address ranges: 18000c620-18000c7eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000c620(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 local_180;
  undefined8 uStack_178;
  longlong local_170 [41];
  undefined4 local_28;
  
  plVar12 = *(longlong **)(param_1 + 0x3308);
  (**(code **)(*plVar12 + 8))(plVar12,0,0);
  lVar10 = plVar12[0x45];
  local_28 = 0;
  uStack_178 = 0;
  local_180 = 0;
  local_170[1] = 0;
  local_170[0] = 0;
  local_170[3] = 0;
  local_170[2] = 0;
  local_170[5] = 0;
  local_170[4] = 0;
  local_170[7] = 0;
  local_170[6] = 0;
  local_170[9] = 0;
  local_170[8] = 0;
  local_170[0x28] = 0xffffffff00000000;
  local_170[0xb] = 0;
  local_170[10] = 0;
  local_170[0xd] = 0;
  local_170[0xc] = 0;
  local_170[0xf] = 0;
  local_170[0xe] = 0;
  local_170[0x11] = 0;
  local_170[0x10] = 0;
  local_170[0x13] = 0;
  local_170[0x12] = 0;
  local_170[0x15] = 0;
  local_170[0x14] = 0;
  local_170[0x17] = 0;
  local_170[0x16] = 0;
  local_170[0x19] = 0;
  local_170[0x18] = 0;
  local_170[0x1b] = 0;
  local_170[0x1a] = 0;
  local_170[0x1d] = 0;
  local_170[0x1c] = 0;
  local_170[0x1f] = 0;
  local_170[0x1e] = 0;
  local_170[0x21] = 0;
  local_170[0x20] = 0;
  local_170[0x23] = 0;
  local_170[0x22] = 0;
  local_170[0x25] = 0;
  local_170[0x24] = 0;
  local_170[0x27] = 0;
  local_170[0x26] = 0;
  lVar11 = 0;
  do {
    bVar3 = (&DAT_1800658f0)[lVar11];
    cVar4 = (&DAT_1800658e0)[lVar11];
    lVar2 = lVar11 + 1;
    *(uint *)((longlong)&local_180 + lVar11 * 0x18 + 4) = (uint)bVar3;
    *(int *)(local_170 + lVar11 * 3 + -1) = (int)cVar4;
    local_170[lVar11 * 3] = lVar10 + 0x3270 + (ulonglong)bVar3 * 4;
    lVar11 = lVar2;
  } while (lVar2 != 0xe);
  FUN_18000b3b8((longlong)&local_180,lVar10 + 0x3270,0,0,1);
  thunk_FUN_180001130(plVar12 + 1,&local_180,0x160);
  uVar9 = 1;
  uVar8 = 1;
LAB_18000c718:
  do {
    iVar7 = (int)uVar8;
    puVar1 = (undefined4 *)(param_2 + uVar8 * 4);
    if (puVar1[0xe] != 0) {
      FUN_18000b3b8((longlong)(plVar12 + 1),plVar12[0x45] + 0x3270,uVar8,*puVar1,1);
      if (iVar7 == 5) {
        uVar6 = 0;
        uVar5 = 0;
        FUN_18000b3b8((longlong)(plVar12 + 1),plVar12[0x45] + 0x3270,3,0,0);
        FUN_18000b3b8((longlong)(plVar12 + 1),plVar12[0x45] + 0x3270,4,uVar5,uVar6);
        uVar8 = (ulonglong)(iVar7 + 1);
        goto LAB_18000c718;
      }
      if (iVar7 - 3U < 2) {
        FUN_18000b3b8((longlong)(plVar12 + 1),plVar12[0x45] + 0x3270,5,0,0);
      }
    }
    uVar8 = (ulonglong)(iVar7 + 1U);
    if (0xd < iVar7 + 1U) {
      *(uint *)(plVar12[0x45] + 0x32c0) =
           *(uint *)(plVar12[0x45] + 0x32c0) & 0xffffc001 | *(uint *)(plVar12 + 0x2b);
      *(char *)(plVar12[0x45] + 0x32f0) = (char)uVar9;
      *(char *)(param_1 + 0x32f0) = (char)uVar9;
      return;
    }
  } while( true );
}

