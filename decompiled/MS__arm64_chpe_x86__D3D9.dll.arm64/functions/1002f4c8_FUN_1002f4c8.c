/*
 * FUN_1002f4c8 at 1002f4c8
 * undefined FUN_1002f4c8(void)
 * Address ranges: 1002f4c8-1002f61f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f4c8(undefined8 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_register_00005008;
  undefined4 in_register_0000500c;
  
  piVar1 = param_2 + 1;
  iVar5 = *param_2 + *piVar1 * param_7;
  puVar4 = (undefined8 *)(param_4 + (uint)*(byte *)(param_3 + 3) * 4);
  cVar2 = *(char *)(param_3 + 1);
  if (cVar2 == '\x01') {
    if (param_6 != 0) {
      do {
        uVar6 = FUN_1003b008(iVar5,(char)param_2[2]);
        param_6 = param_6 + -1;
        *(undefined4 *)puVar4 = uVar6;
        puVar4 = (undefined8 *)((int)puVar4 + param_5);
        iVar5 = *piVar1 + iVar5;
      } while (param_6 != 0);
    }
  }
  else if (cVar2 == '\x02') {
    if (param_6 != 0) {
      do {
        uVar3 = FUN_1003b008(iVar5,(char)param_2[2]);
        param_6 = param_6 + -1;
        *puVar4 = uVar3;
        puVar4 = (undefined8 *)((int)puVar4 + param_5);
        iVar5 = *piVar1 + iVar5;
      } while (param_6 != 0);
    }
  }
  else if (cVar2 == '\x03') {
    if (param_6 != 0) {
      do {
        uVar3 = FUN_1003b008(iVar5,(char)param_2[2]);
        *puVar4 = uVar3;
        *(undefined4 *)(puVar4 + 1) = in_register_00005008;
        puVar4 = (undefined8 *)((int)puVar4 + param_5);
        param_6 = param_6 + -1;
        iVar5 = *piVar1 + iVar5;
      } while (param_6 != 0);
    }
  }
  else if ((cVar2 == '\x04') && (param_6 != 0)) {
    do {
      uVar3 = FUN_1003b008(iVar5,(char)param_2[2]);
      param_6 = param_6 + -1;
      puVar4[1] = CONCAT44(in_register_0000500c,in_register_00005008);
      *puVar4 = uVar3;
      puVar4 = (undefined8 *)((int)puVar4 + param_5);
      iVar5 = *piVar1 + iVar5;
    } while (param_6 != 0);
  }
  return;
}

