/*
 * FUN_1800a2b3c at 1800a2b3c
 * undefined4 __fastcall FUN_1800a2b3c(longlong param_1, char param_2)
 * Address ranges: 1800a2b3c-1800a2c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a2b3c(longlong param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  longlong local_res18 [2];
  int local_38 [4];
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined8 local_1c;
  int local_14;
  
  uVar9 = 0;
  if (param_2 == '\0') {
    uVar10 = *(undefined4 *)(param_1 + 0x48);
  }
  else {
    uVar10 = 0xffffffff;
    if (*(int *)(param_1 + 0x4c) == -1) {
      puVar6 = FUN_1800ab704((undefined8 *)local_38,*(uint *)(param_1 + 0x14));
      local_38[0] = *(int *)((longlong)puVar6 + 4);
      local_28 = (int)uVar9;
      if (local_38[0] == 0x1c) {
        local_38[0] = 0x1d;
      }
      else if (local_38[0] == 0x47) {
        local_38[0] = 0x48;
      }
      else if (local_38[0] == 0x4a) {
        local_38[0] = 0x4b;
      }
      else if (local_38[0] == 0x4d) {
        local_38[0] = local_28 + 0x4e;
      }
      lVar3 = *(longlong *)(param_1 + 0x38);
      uVar8 = *(int *)(param_1 + 0x48) + 1;
      uVar1 = *(uint *)(lVar3 + 0x68);
      lVar4 = *(longlong *)(lVar3 + 0x1cf60);
      *(uint *)(param_1 + 0x4c) = uVar8;
      local_38[1] = 8;
      local_38[2] = 0x1688;
      uVar2 = *(uint *)(lVar3 + 0x68);
      local_24 = uVar10;
      local_20 = local_28;
      local_1c = uVar9;
      local_14 = local_28;
      plVar7 = FUN_1800e0100(*(longlong *)((ulonglong)uVar1 * 0x1b00 + 0x2270 + lVar4),local_res18,
                             uVar8,local_28);
      plVar5 = *(longlong **)((ulonglong)uVar2 * 0x20 + 0x6d0 + lVar4);
      (**(code **)(*plVar5 + 0x90))(plVar5,*(undefined8 *)(param_1 + 0x40),local_38,*plVar7);
    }
    uVar10 = *(undefined4 *)(param_1 + 0x4c);
  }
  return uVar10;
}

