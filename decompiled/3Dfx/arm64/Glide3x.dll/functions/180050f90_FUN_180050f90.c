/*
 * FUN_180050f90 at 180050f90
 * undefined __cdecl FUN_180050f90(longlong param_1, undefined8 * param_2, ulonglong param_3, ulonglong param_4, longlong param_5)
 * Address ranges: 180050f90-180051147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050f90(longlong param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4,
                  longlong param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68 [2];
  float local_58 [3];
  float fStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = (float)(param_3 >> 1 & 0x7fffffff);
  local_48 = 0;
  fStack_4c = (float)(param_4 >> 1 & 0x7fffffff);
  local_44 = 0x3f800000;
  FUN_180052e58(param_1,(ulonglong)*(uint *)(*(longlong *)(param_5 + 0x10) + 0x10),local_58);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  FUN_1800531d0(param_1,(ulonglong)*(uint *)(*(longlong *)(param_5 + 0x10) + 0x10),4,
                (longlong)&local_40,0);
  local_88 = *(undefined8 *)(param_5 + 0x20);
  uStack_80 = 0;
  FUN_180052f50(param_1,(ulonglong)*(uint *)(*(longlong *)(param_5 + 0x10) + 0x10),0,2,
                (longlong)&local_88);
  uVar2 = *(uint *)(param_5 + 0x28);
  lVar7 = *(longlong *)(param_5 + 0x10);
  local_90 = *(undefined8 *)(lVar7 + (ulonglong)uVar2 * 8 + 0xd98);
  *(undefined8 *)(param_5 + 0x18) = *(undefined8 *)(lVar7 + (ulonglong)uVar2 * 8 + 0xd88);
  *(undefined8 *)(param_5 + 0x20) = *(undefined8 *)(lVar7 + (ulonglong)uVar2 * 8 + 0xda8);
  *(uint *)(param_5 + 0x28) = uVar2 - 1 & 1;
  FUN_1800531d0(param_1,(ulonglong)*(uint *)(lVar7 + 0x10),1,(longlong)&local_90,0);
  local_78 = 0;
  uStack_70 = 0;
  plVar5 = *(longlong **)(*(longlong *)(param_5 + 8) + 8);
  (**(code **)(*plVar5 + 400))(plVar5,local_90,&local_78);
  uVar3 = *(uint *)(*(longlong *)(param_5 + 8) + 0x7f0);
  uVar2 = 0;
  if (uVar3 + 4 < 0x401) {
    uVar2 = uVar3;
  }
  *(uint *)(*(longlong *)(param_5 + 8) + 0x7f0) = uVar2 + 4;
  uVar6 = 4;
  if (uVar2 != 0) {
    uVar6 = 5;
  }
  plVar5 = *(longlong **)(*(longlong *)(param_5 + 8) + 8);
  iVar4 = (**(code **)(*plVar5 + 0x70))
                    (plVar5,*(undefined8 *)(*(longlong *)(param_5 + 8) + 0x7e8),0,uVar6,0,local_68);
  if (-1 < iVar4) {
    uVar10 = *param_2;
    uVar9 = param_2[3];
    uVar8 = param_2[2];
    puVar1 = (undefined8 *)(local_68[0] + (ulonglong)uVar2 * 0x10);
    puVar1[1] = param_2[1];
    *puVar1 = uVar10;
    puVar1[3] = uVar9;
    puVar1[2] = uVar8;
    uVar10 = param_2[4];
    uVar9 = param_2[7];
    uVar8 = param_2[6];
    puVar1[5] = param_2[5];
    puVar1[4] = uVar10;
    puVar1[7] = uVar9;
    puVar1[6] = uVar8;
    plVar5 = *(longlong **)(*(longlong *)(param_5 + 8) + 8);
    (**(code **)(*plVar5 + 0x78))(plVar5,*(undefined8 *)(*(longlong *)(param_5 + 8) + 0x7e8),0);
  }
  plVar5 = *(longlong **)(*(longlong *)(param_5 + 8) + 8);
  (**(code **)(*plVar5 + 0x68))(plVar5,4,uVar2);
  return;
}

