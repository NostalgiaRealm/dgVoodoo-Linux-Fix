/*
 * FUN_100708b0 at 100708b0
 * undefined FUN_100708b0(void)
 * Address ranges: 100708b0-1007098b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100708b0(int param_1,int *param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = 0x80070057;
  if ((((param_2 != (int *)0x0) && (*param_2 == 0x2c)) && ((float)param_2[7] != 0.0)) &&
     (((float)param_2[8] != 0.0 && ((float)param_2[10] - (float)param_2[9] != 0.0)))) {
    iVar1 = *(int *)(param_1 + 4);
    uVar3 = 0x88760306;
    if (*(int *)(iVar1 + 0x84) != 0) {
      uVar3 = 0x80070057;
      uVar2 = FUN_10059d50(*(int *)(iVar1 + 0x84),param_2);
      if ((uVar2 & 1) != 0) {
        uVar6 = *(undefined8 *)param_2;
        uVar5 = *(undefined8 *)(param_2 + 6);
        uVar4 = *(undefined8 *)(param_2 + 4);
        uVar3 = 0;
        *(undefined8 *)(iVar1 + 0xac) = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(iVar1 + 0xa4) = uVar6;
        *(undefined8 *)(iVar1 + 0xbc) = uVar5;
        *(undefined8 *)(iVar1 + 0xb4) = uVar4;
        *(undefined8 *)(iVar1 + 0xc4) = *(undefined8 *)(param_2 + 8);
        *(int *)(iVar1 + 0xcc) = param_2[10];
      }
      *(undefined1 *)(iVar1 + 0xd2) = 1;
      *(undefined1 *)(iVar1 + 0xd0) = 1;
    }
  }
  return uVar3;
}

