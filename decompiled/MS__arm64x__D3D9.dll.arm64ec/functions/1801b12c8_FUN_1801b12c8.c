/*
 * FUN_1801b12c8 at 1801b12c8
 * undefined FUN_1801b12c8(void)
 * Address ranges: 1801b12c8-1801b13c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801b12c8(longlong param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_50 [8];
  int local_48;
  undefined8 local_44;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  
  if ((param_2 & 1) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x48);
  }
  else {
    if (*(int *)(param_1 + 0x4c) == -1) {
      FUN_1801ba810(&local_48,*(undefined4 *)(param_1 + 0x14));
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
      lVar5 = *(longlong *)(param_1 + 0x38);
      uVar2 = *(uint *)(lVar5 + 0x68);
      lVar6 = *(longlong *)(lVar5 + 0x1cf60);
      local_2c = 0;
      local_24 = 0;
      local_30 = 0;
      iVar1 = *(int *)(param_1 + 0x48) + 1;
      *(int *)(param_1 + 0x4c) = iVar1;
      local_44 = 0x168800000008;
      local_38 = 0xffffffff00000000;
      uVar3 = *(undefined4 *)(lVar5 + 0x68);
      puVar4 = (undefined8 *)
               FUN_1802056f0(*(undefined8 *)(lVar6 + (ulonglong)uVar2 * 0x1b00 + 0x2270),auStack_50,
                             iVar1,0);
      FUN_180205918(lVar6 + 0x6d0,uVar3,*(undefined8 *)(param_1 + 0x40),&local_48,*puVar4);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
  }
  return uVar3;
}

