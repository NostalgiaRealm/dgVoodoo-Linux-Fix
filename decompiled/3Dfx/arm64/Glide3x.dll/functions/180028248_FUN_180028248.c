/*
 * FUN_180028248 at 180028248
 * undefined __cdecl FUN_180028248(longlong param_1, longlong param_2, uint param_3, uint param_4, longlong param_5, int param_6, byte param_7)
 * Address ranges: 180028248-1800284a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028248(longlong param_1,longlong param_2,uint param_3,uint param_4,longlong param_5,
                  int param_6,byte param_7)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  longlong local_78;
  uint local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  
  uVar5 = *(uint *)(param_2 + 0x20);
  uVar7 = *(uint *)(param_2 + 0x24);
  auVar14 = FUN_18001c6e0(param_3,param_4,uVar5,uVar7,param_6,(uint)param_7);
  local_68 = 0;
  uVar9 = auVar14._0_8_ >> 0x20;
  local_60 = 0;
  uVar8 = auVar14._4_4_;
  uVar13 = auVar14._12_4_;
  *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar13 - uVar8 >> 4);
  cVar1 = *(char *)(param_2 + 0x49);
  uStack_54 = 1;
  uStack_5c = uVar5;
  local_58 = uVar7;
  if (param_3 < param_4) {
    local_58 = uVar13;
    if (auVar14._8_4_ != 0) {
      local_58 = uVar13 + 1;
    }
    local_68 = (ulonglong)uVar8 << 0x20;
    if (param_5 == 0) goto LAB_1800283ec;
    uVar4 = *(undefined8 *)(param_2 + (ulonglong)param_7 * 8 + 0x170);
    plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    iVar2 = (**(code **)(*plVar3 + 0x70))(plVar3,uVar4,0,3,0,&local_78);
    if (-1 < iVar2) {
      iVar2 = (uint)param_7 * 2 + 2;
      puVar12 = (undefined8 *)(local_78 + (ulonglong)(local_70 * uVar8));
      iVar10 = auVar14._0_4_;
      if (iVar10 != 0) {
        thunk_FUN_180001130((undefined8 *)((longlong)puVar12 + (ulonglong)(uint)(iVar2 * iVar10)),
                            (undefined8 *)(param_5 + (ulonglong)param_3),
                            (ulonglong)(uint)((*(int *)(param_2 + 0x20) - iVar10) * iVar2));
        uVar9 = (ulonglong)(uVar8 + 1);
        puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)local_70);
      }
      if ((uint)uVar9 <= uVar13) {
        puVar11 = (undefined8 *)(param_5 + (ulonglong)((uint)uVar9 * iVar2 * param_6));
        do {
          iVar10 = auVar14._8_4_;
          if ((uint)uVar9 != uVar13) {
            iVar10 = *(int *)(param_2 + 0x20);
          }
          thunk_FUN_180001130(puVar12,puVar11,(ulonglong)(uint)(iVar2 * iVar10));
          uVar5 = (uint)uVar9 + 1;
          uVar9 = (ulonglong)uVar5;
          puVar11 = (undefined8 *)((longlong)puVar11 + (ulonglong)(uint)(iVar2 * param_6));
          puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)local_70);
        } while (uVar5 <= uVar13);
      }
      plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
      (**(code **)(*plVar3 + 0x78))(plVar3,uVar4,0);
    }
  }
  uVar8 = local_68._4_4_;
LAB_1800283ec:
  if ((uVar8 == 0) &&
     (local_58 == *(uint *)(*(longlong *)(param_1 + 0x140) + 0xac) && cVar1 == '\0')) {
    plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    if ((param_7 & 1) == 0) {
      uVar6 = *(undefined8 *)(param_2 + 0x170);
      uVar4 = *(undefined8 *)(param_2 + 0x100);
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x178);
      uVar4 = *(undefined8 *)(param_2 + 0x130);
    }
    (**(code **)(*plVar3 + 0x178))(plVar3,uVar4,uVar6);
  }
  else {
    plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    if ((param_7 & 1) == 0) {
      (**(code **)(*plVar3 + 0x170))
                (plVar3,*(undefined8 *)(param_2 + 0x100),0,0,uVar8,0,
                 *(undefined8 *)(param_2 + 0x170),0,&local_68);
    }
    else {
      (**(code **)(*plVar3 + 0x170))(plVar3,*(undefined8 *)(param_2 + 0x130));
    }
  }
  return;
}

