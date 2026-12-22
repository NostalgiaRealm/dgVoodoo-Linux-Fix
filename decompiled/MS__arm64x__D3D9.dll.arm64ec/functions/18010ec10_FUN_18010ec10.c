/*
 * FUN_18010ec10 at 18010ec10
 * undefined FUN_18010ec10(void)
 * Address ranges: 18010ec10-18010edbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18010ec10(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,byte param_7)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_5;
  uStack_48 = param_4;
  local_58 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7)
                           ,*(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_18010ea88(param_1,local_58 & 0xffffffff);
  uVar4 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                        *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_18010ea88(param_1,uVar4 & 0xffffffff);
  iVar3 = (int)local_58;
  if ((local_58 & 0x80000000) != 0) {
    iVar3 = (int)uVar4;
  }
  if (((param_7 & 1) == 0) || (bVar1 = true, *(short *)(param_3 + 0x11) != *(short *)(param_3 + 5)))
  {
    bVar1 = false;
  }
  uVar8 = uVar4;
  if (((iVar3 < 0) || (cVar7 = *(char *)(param_3 + 0x10), cVar7 != '\0' && cVar7 != '\x0f')) ||
     (*(char *)(param_3 + 0x13) != -0x3d)) {
    if (bVar1) goto LAB_18010ed08;
    uVar6 = *(undefined2 *)(param_3 + 0x11);
  }
  else {
    if (!bVar1) {
      if ((local_58 & 0x80000000) != 0) {
        uVar8 = local_58;
        local_58 = uVar4;
      }
      goto LAB_18010ed6c;
    }
LAB_18010ed08:
    uVar6 = 0xffff;
  }
  if ((*(char *)(param_3 + 0x13) != -0x3d) ||
     (*(char *)(param_3 + 0x10) != '\0' && *(char *)(param_3 + 0x10) != '\x0f')) {
    uVar6 = 0xffff;
  }
  iVar3 = FUN_18010e4d8(param_1,param_2,uVar6);
  FUN_1801030c8(param_2,0x290200100100,iVar3,local_58 & 0xffffffff,(longlong)local_58 >> 0x20,0);
  cVar7 = *(char *)(param_3 + 0x10);
LAB_18010ed6c:
  puVar2 = &local_50;
  if (cVar7 != '\x01') {
    puVar2 = &uStack_48;
  }
  FUN_1801030c8(param_2,*puVar2,iVar3,uVar8 & 0xffffffff,uVar8 >> 0x20,param_6);
  uVar5 = FUN_18010ea58(param_1,uVar8 & 0xffffffff);
  FUN_18010ea58(uVar5,local_58 & 0xffffffff);
  return iVar3;
}

