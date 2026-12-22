/*
 * FUN_18004d478 at 18004d478
 * int __cdecl FUN_18004d478(longlong param_1, byte * param_2, longlong * param_3)
 * Address ranges: 18004d478-18004d64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18004d478(longlong param_1,byte *param_2,longlong *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined8 local_30 [2];
  
  *param_3 = 0;
  iVar1 = FUN_180063d68(param_2,&DAT_180064590,0x10);
  if ((((iVar1 == 0) || (iVar1 = FUN_180063d68(param_2,&DAT_180064550,0x10), iVar1 == 0)) ||
      (iVar1 = FUN_180063d68(param_2,&DAT_180064560,0x10), iVar1 == 0)) ||
     ((iVar1 = FUN_180063d68(param_2,&DAT_180064510,0x10), iVar1 == 0 ||
      (iVar1 = FUN_180063d68(param_2,&DAT_180064520,0x10), iVar1 == 0)))) {
    *param_3 = param_1;
    (**(code **)(**(longlong **)(param_1 + 0x688) + 8))();
    return 0;
  }
  iVar1 = FUN_180063d68(param_2,&DAT_180064530,0x10);
  if ((iVar1 != 0) || (*(int *)(param_1 + 0xb60) == 0)) {
    puVar2 = (uint *)(param_1 + 0xb60);
    iVar1 = FUN_180063d68(param_2,&DAT_180064540,0x10);
    if (((((iVar1 != 0) || (*puVar2 < 2)) &&
         ((iVar1 = FUN_180063d68(param_2,&DAT_180064580,0x10), iVar1 != 0 || (*puVar2 < 3)))) &&
        ((iVar1 = FUN_180063d68(param_2,&DAT_180064480,0x10), iVar1 != 0 || (*puVar2 < 4)))) &&
       ((iVar1 = FUN_180063d68(param_2,&DAT_1800644d0,0x10), iVar1 != 0 || (*puVar2 < 5)))) {
      iVar1 = FUN_180063d68(param_2,&DAT_1800644e0,0x10);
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

