/*
 * FUN_18009c238 at 18009c238
 * undefined FUN_18009c238(void)
 * Address ranges: 18009c238-18009c33b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18009c238(longlong param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_50 [8];
  int local_48;
  undefined8 local_44;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  
  if ((param_2 & 1) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
  }
  else {
    if (*(int *)(param_1 + 0x4c) == -1) {
      func_0x0001801ba810(&local_48,*(undefined4 *)(param_1 + 0x14));
      if ((int)local_44 == 0x1c) {
        local_48 = 0x1d;
      }
      else if ((int)local_44 == 0x47) {
        local_48 = 0x48;
      }
      else if ((int)local_44 == 0x4a) {
        local_48 = 0x4b;
      }
      else {
        local_48 = (int)local_44;
        if ((int)local_44 == 0x4d) {
          local_48 = 0x4e;
        }
      }
      lVar7 = *(longlong *)(param_1 + 0x38);
      uVar2 = *(uint *)(lVar7 + 0x68);
      lVar8 = *(longlong *)(lVar7 + 0x1cf60);
      local_2c = 0;
      local_24 = 0;
      local_30 = 0;
      iVar1 = *(int *)(param_1 + 0x48) + 1;
      *(int *)(param_1 + 0x4c) = iVar1;
      local_44 = 0x168800000008;
      local_38 = 0xffffffff00000000;
      uVar3 = *(uint *)(lVar7 + 0x68);
      puVar5 = (undefined8 *)
               FUN_1800e3900(*(undefined8 *)(lVar8 + (ulonglong)uVar2 * 0x1b00 + 0x2270),auStack_50,
                             iVar1,0);
      plVar6 = *(longlong **)(lVar8 + (ulonglong)uVar3 * 0x20 + 0x6d0);
      (**(code **)(*plVar6 + 0x90))(plVar6,*(undefined8 *)(param_1 + 0x40),&local_48,*puVar5);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  return uVar4;
}

