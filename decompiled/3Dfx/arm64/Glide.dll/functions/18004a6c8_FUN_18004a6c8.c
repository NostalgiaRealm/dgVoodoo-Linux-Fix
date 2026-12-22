/*
 * FUN_18004a6c8 at 18004a6c8
 * int __cdecl FUN_18004a6c8(longlong param_1, byte * param_2, longlong * param_3)
 * Address ranges: 18004a6c8-18004a89f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18004a6c8(longlong param_1,byte *param_2,longlong *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined8 local_30 [2];
  
  *param_3 = 0;
  iVar1 = FUN_180061068(param_2,&DAT_180062590,0x10);
  if ((((iVar1 == 0) || (iVar1 = FUN_180061068(param_2,&DAT_180062550,0x10), iVar1 == 0)) ||
      (iVar1 = FUN_180061068(param_2,&DAT_180062560,0x10), iVar1 == 0)) ||
     ((iVar1 = FUN_180061068(param_2,&DAT_180062510,0x10), iVar1 == 0 ||
      (iVar1 = FUN_180061068(param_2,&DAT_180062520,0x10), iVar1 == 0)))) {
    *param_3 = param_1;
    (**(code **)(**(longlong **)(param_1 + 0x688) + 8))();
    return 0;
  }
  iVar1 = FUN_180061068(param_2,&DAT_180062530,0x10);
  if ((iVar1 != 0) || (*(int *)(param_1 + 0xb60) == 0)) {
    puVar2 = (uint *)(param_1 + 0xb60);
    iVar1 = FUN_180061068(param_2,&DAT_180062540,0x10);
    if (((((iVar1 != 0) || (*puVar2 < 2)) &&
         ((iVar1 = FUN_180061068(param_2,&DAT_180062580,0x10), iVar1 != 0 || (*puVar2 < 3)))) &&
        ((iVar1 = FUN_180061068(param_2,&DAT_180062480,0x10), iVar1 != 0 || (*puVar2 < 4)))) &&
       ((iVar1 = FUN_180061068(param_2,&DAT_1800624d0,0x10), iVar1 != 0 || (*puVar2 < 5)))) {
      iVar1 = FUN_180061068(param_2,&DAT_1800624e0,0x10);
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

