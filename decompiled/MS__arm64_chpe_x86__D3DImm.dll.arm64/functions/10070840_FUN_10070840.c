/*
 * FUN_10070840 at 10070840
 * undefined FUN_10070840(void)
 * Address ranges: 10070840-1007089f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10070840(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x2c)) {
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = 0x88760305;
    if (*(char *)(iVar1 + 0xd0) != '\0') {
      uVar5 = *(undefined8 *)(iVar1 + 0xa4);
      uVar4 = *(undefined8 *)(iVar1 + 0xbc);
      uVar3 = *(undefined8 *)(iVar1 + 0xb4);
      uVar2 = 0;
      *(undefined8 *)(param_2 + 2) = *(undefined8 *)(iVar1 + 0xac);
      *(undefined8 *)param_2 = uVar5;
      *(undefined8 *)(param_2 + 6) = uVar4;
      *(undefined8 *)(param_2 + 4) = uVar3;
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(iVar1 + 0xc4);
      param_2[10] = *(int *)(iVar1 + 0xcc);
    }
  }
  return uVar2;
}

