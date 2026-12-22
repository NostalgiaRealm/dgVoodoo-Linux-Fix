/*
 * FUN_10006fa8 at 10006fa8
 * undefined FUN_10006fa8(void)
 * Address ranges: 10006fa8-1000707f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10006fa8(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6,
                 uint param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  *(short *)(param_1 + 10) = (short)param_3;
  *(short *)(param_1 + 8) = (short)param_2;
  *(undefined2 *)(param_1 + 0xc) = 1;
  *(int *)(param_1 + 0x18) = param_5;
  *(char *)(param_1 + 0x1c) = (char)param_6;
  *(char *)(param_1 + 0x1d) = (char)param_7;
  *(char *)(param_1 + 0x1e) = (char)(param_4 >> 3);
  if (param_5 == 0) {
    uVar3 = param_2 * param_4 >> 3;
  }
  else {
    if (param_6 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x10007004);
      (*(code *)uVar2)();
    }
    uVar3 = 0;
    if (param_6 != 0) {
      uVar3 = ((param_2 + param_6) - 1 & -param_6) / param_6;
    }
    uVar3 = uVar3 * param_5;
  }
  uVar3 = (uVar3 + param_9) - 1 & -param_9;
  *(uint *)(param_1 + 0x10) = uVar3;
  if (param_5 != 0) {
    iVar1 = param_3 + param_7;
    if (param_7 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x10007050);
      (*(code *)uVar2)();
    }
    param_3 = 0;
    if (param_7 != 0) {
      param_3 = (iVar1 - 1U & -param_7) / param_7;
    }
  }
  *(short *)(param_1 + 0xe) = (short)param_3;
  *(uint *)(param_1 + 0x14) = (param_3 & 0xffff) * uVar3;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  return;
}

