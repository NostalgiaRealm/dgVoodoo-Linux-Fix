/*
 * FUN_180027f90 at 180027f90
 * undefined FUN_180027f90(void)
 * Address ranges: 180027f90-180028067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180027f90(longlong *param_1,ulonglong param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 local_20;
  int iStack_1c;
  
  if (*(short *)((longlong)param_1 + 0x14) == 1) {
    local_28 = 0;
    if ((param_2 & 1) != 0) {
      local_30[0] = 0;
      cVar1 = (**(code **)(*param_1 + 0x50))(param_1,&local_28,local_30);
      if (cVar1 == '\0') {
        return 0;
      }
      (**(code **)(*param_1 + 0x20))
                (param_1,local_28,param_1[5],(short)param_1[2],
                 *(undefined2 *)((longlong)param_1 + 0x12),local_30[0],(int)param_1[3]);
      (**(code **)(*param_1 + 0x58))(param_1);
      return 1;
    }
    local_20 = func_0x0001801319d8();
    iStack_1c = *(ushort *)((longlong)param_1 + 0x16) - 1;
    uVar2 = (**(code **)(*param_1 + 0x30))(param_1,&local_28);
  }
  else {
    if ((param_2 & 1) != 0) {
      return 0;
    }
    uVar2 = (**(code **)(*param_1 + 0x40))();
  }
  return uVar2;
}

