/*
 * FUN_1000a770 at 1000a770
 * undefined FUN_1000a770(void)
 * Address ranges: 1000a770-1000a8ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000a770(undefined8 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  int iVar5;
  int *extraout_w10;
  int *extraout_w10_00;
  int *extraout_w10_01;
  int *extraout_w10_02;
  undefined4 uVar6;
  undefined4 in_register_00005008;
  undefined4 in_register_0000500c;
  
  iVar5 = *param_2 + param_2[1] * param_7;
  puVar4 = (undefined8 *)(param_4 + (uint)*(byte *)(param_3 + 3) * 4);
  cVar1 = *(char *)(param_3 + 1);
  if (cVar1 == '\x01') {
    if (param_6 != 0) {
      uVar3 = ZEXT48(param_2 + 2);
      do {
        uVar6 = FUN_10011de0(iVar5,*(undefined1 *)uVar3);
        param_6 = param_6 + -1;
        *(undefined4 *)puVar4 = uVar6;
        puVar4 = (undefined8 *)((int)puVar4 + param_5);
        iVar5 = *extraout_w10_02 + iVar5;
      } while (param_6 != 0);
    }
  }
  else if (cVar1 == '\x02') {
    if (param_6 != 0) {
      uVar3 = ZEXT48(param_2 + 2);
      do {
        uVar2 = FUN_10011de0(iVar5,*(undefined1 *)uVar3);
        param_6 = param_6 + -1;
        *puVar4 = uVar2;
        puVar4 = (undefined8 *)((int)puVar4 + param_5);
        iVar5 = *extraout_w10_01 + iVar5;
      } while (param_6 != 0);
    }
  }
  else if (cVar1 == '\x03') {
    if (param_6 != 0) {
      uVar3 = ZEXT48(param_2 + 2);
      do {
        uVar2 = FUN_10011de0(iVar5,*(undefined1 *)uVar3);
        *puVar4 = uVar2;
        *(undefined4 *)(puVar4 + 1) = in_register_00005008;
        puVar4 = (undefined8 *)((int)puVar4 + param_5);
        param_6 = param_6 + -1;
        iVar5 = *extraout_w10_00 + iVar5;
      } while (param_6 != 0);
    }
  }
  else if ((cVar1 == '\x04') && (param_6 != 0)) {
    uVar3 = ZEXT48(param_2 + 2);
    do {
      uVar2 = FUN_10011de0(iVar5,*(undefined1 *)uVar3);
      param_6 = param_6 + -1;
      puVar4[1] = CONCAT44(in_register_0000500c,in_register_00005008);
      *puVar4 = uVar2;
      puVar4 = (undefined8 *)((int)puVar4 + param_5);
      iVar5 = *extraout_w10 + iVar5;
    } while (param_6 != 0);
  }
  return;
}

