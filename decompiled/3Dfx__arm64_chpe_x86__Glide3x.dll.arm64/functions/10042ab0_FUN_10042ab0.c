/*
 * FUN_10042ab0 at 10042ab0
 * undefined FUN_10042ab0(void)
 * Address ranges: 10042ab0-10042bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042ab0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,ushort param_6,ushort param_7,ushort param_8,undefined8 *param_9
                 )

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *extraout_w10;
  undefined2 *extraout_w10_00;
  undefined2 *extraout_w10_01;
  undefined8 *extraout_w11;
  undefined8 *extraout_w11_00;
  undefined8 *extraout_w11_01;
  undefined2 extraout_w12;
  undefined2 *extraout_w14;
  undefined2 *puVar3;
  undefined2 *extraout_w14_00;
  
  *param_9 = 0;
  *(ushort *)((int)param_9 + 10) = param_6 | param_7 | param_8 | 0xf0;
  puVar3 = (undefined2 *)((int)param_9 + 6);
  puVar1 = (undefined2 *)((int)param_9 + 2);
  if (param_1 == 0) goto LAB_10042b54;
  if (param_1 == 1) {
LAB_10042b50:
    *puVar3 = param_4;
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 3) {
        *(undefined2 *)param_9 = param_2;
        *puVar1 = param_3;
        goto LAB_10042b54;
      }
      if (param_1 == 4) {
        *(undefined2 *)param_9 = param_2;
        *puVar1 = param_3;
        goto LAB_10042b50;
      }
      if (param_1 == 5) {
        *(undefined2 *)param_9 = param_2;
        *puVar1 = param_3;
        goto LAB_10042b7c;
      }
      if (param_1 == 6) {
        *(undefined2 *)param_9 = param_2;
        *puVar1 = param_3;
        uVar2 = FUN_10042908(param_4,0x200);
        *extraout_w10_01 = uVar2;
        param_9 = extraout_w11_01;
        goto LAB_10042b54;
      }
      if (param_1 == 7) {
        *puVar1 = param_3;
LAB_10042b3c:
        *(undefined2 *)param_9 = param_2;
        uVar2 = FUN_10042908(param_4,0x200);
        *extraout_w10 = uVar2;
        param_9 = extraout_w11;
        param_4 = extraout_w12;
        puVar3 = extraout_w14;
        goto LAB_10042b50;
      }
      if (param_1 == 8) {
        *puVar1 = param_3;
      }
      else {
        if (param_1 == 9) goto LAB_10042b3c;
        if (param_1 != 0x10) goto LAB_10042b54;
      }
      *(undefined2 *)param_9 = param_2;
      uVar2 = FUN_10042908(param_4,0x200);
      *extraout_w10_00 = uVar2;
      param_9 = extraout_w11_00;
      puVar3 = extraout_w14_00;
    }
LAB_10042b7c:
    *puVar3 = param_5;
  }
LAB_10042b54:
  *(undefined2 *)((int)param_9 + 0xc) = param_3;
  return;
}

