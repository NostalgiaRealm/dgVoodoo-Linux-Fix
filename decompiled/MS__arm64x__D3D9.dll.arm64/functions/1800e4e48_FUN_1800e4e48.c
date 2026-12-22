/*
 * FUN_1800e4e48 at 1800e4e48
 * undefined FUN_1800e4e48(void)
 * Address ranges: 1800e4e48-1800e501f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800e4e48(longlong param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined8 local_30 [2];
  
  *param_3 = 0;
  iVar1 = func_0x00018021ccb0(param_2,&DAT_1802226b8,0x10);
  if ((((iVar1 == 0) || (iVar1 = func_0x00018021ccb0(param_2,&DAT_180222668,0x10), iVar1 == 0)) ||
      (iVar1 = func_0x00018021ccb0(param_2,&DAT_180222678,0x10), iVar1 == 0)) ||
     ((iVar1 = func_0x00018021ccb0(param_2,&DAT_180222628,0x10), iVar1 == 0 ||
      (iVar1 = func_0x00018021ccb0(param_2,&DAT_180222638,0x10), iVar1 == 0)))) {
    *param_3 = param_1;
    (**(code **)(**(longlong **)(param_1 + 0x688) + 8))();
    return 0;
  }
  iVar1 = func_0x00018021ccb0(param_2,&DAT_180222648,0x10);
  if ((iVar1 != 0) || (*(int *)(param_1 + 0xb60) == 0)) {
    puVar2 = (uint *)(param_1 + 0xb60);
    iVar1 = func_0x00018021ccb0(param_2,&DAT_180222658,0x10);
    if (((((iVar1 != 0) || (*puVar2 < 2)) &&
         ((iVar1 = func_0x00018021ccb0(param_2,&DAT_180222698,0x10), iVar1 != 0 || (*puVar2 < 3))))
        && ((iVar1 = func_0x00018021ccb0(param_2,&DAT_1802225a8,0x10), iVar1 != 0 || (*puVar2 < 4)))
        ) && ((iVar1 = func_0x00018021ccb0(param_2,&DAT_1802225f8,0x10), iVar1 != 0 || (*puVar2 < 5)
              ))) {
      iVar1 = func_0x00018021ccb0(param_2,&DAT_180222608,0x10);
      if (iVar1 != 0) {
        return -0x7fffbffe;
      }
      if (*puVar2 < 6) {
        return -0x7fffbffe;
      }
    }
  }
  if (param_1 == 0) {
    return -0x7fffbffe;
  }
  local_30[0] = 0;
  iVar1 = (**(code **)**(undefined8 **)(param_1 + 0x688))
                    (*(undefined8 **)(param_1 + 0x688),param_2,local_30);
  if (-1 < iVar1) {
    *param_3 = param_1;
    return iVar1;
  }
  return iVar1;
}

