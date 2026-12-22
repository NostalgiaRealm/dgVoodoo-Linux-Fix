/*
 * FUN_10058be0 at 10058be0
 * undefined FUN_10058be0(void)
 * Address ranges: 10058be0-10058d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_10058be0(int param_1,int param_2,undefined8 *param_3,int param_4,undefined8 *param_5,int param_6
            )

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  if (param_4 == param_2 && param_4 == param_6) {
    FUN_1011ec30(param_5,param_3,param_1 * param_2);
    param_5 = (undefined8 *)(param_1 * param_2 + (int)param_5);
  }
  else if (param_2 == 4) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      uVar4 = *(undefined4 *)param_3;
      param_3 = (undefined8 *)((int)param_3 + param_4);
      *(undefined4 *)param_5 = uVar4;
      param_5 = (undefined8 *)((int)param_5 + param_6);
    }
  }
  else if (param_2 == 8) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      puVar2 = (undefined4 *)((int)param_5 + 4);
      *(undefined4 *)param_5 = *(undefined4 *)param_3;
      puVar3 = (undefined4 *)((int)param_3 + 4);
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (undefined8 *)((int)param_5 + param_6);
      *puVar2 = *puVar3;
    }
  }
  else if (param_2 == 0xc) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      *(undefined4 *)param_5 = *(undefined4 *)param_3;
      *(undefined4 *)((int)param_5 + 4) = *(undefined4 *)((int)param_3 + 4);
      puVar5 = param_3 + 1;
      puVar1 = param_5 + 1;
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (undefined8 *)((int)param_5 + param_6);
      *(undefined4 *)puVar1 = *(undefined4 *)puVar5;
    }
  }
  else if (param_1 != 0) {
    if (param_2 == 0x10) {
      do {
        puVar5 = param_3 + 1;
        uVar6 = *param_3;
        param_1 = param_1 + -1;
        param_3 = (undefined8 *)((int)param_3 + param_4);
        param_5[1] = *puVar5;
        *param_5 = uVar6;
        param_5 = (undefined8 *)((int)param_5 + param_6);
      } while (param_1 != 0);
    }
    else {
      do {
        FUN_1011ec30(param_5,param_3,param_2);
        param_3 = (undefined8 *)((int)param_3 + param_4);
        param_5 = (undefined8 *)((int)param_5 + param_6);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return param_5;
}

