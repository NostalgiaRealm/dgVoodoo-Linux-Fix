/*
 * FUN_10024058 at 10024058
 * undefined FUN_10024058(void)
 * Address ranges: 10024058-1002421b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10024058(int param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5,
                 undefined8 param_6,int param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_110;
  int iStack_10c;
  undefined4 local_108;
  undefined8 local_100;
  longlong lStack_f8;
  undefined8 local_f0;
  int local_e0 [12];
  undefined1 auStack_b0 [28];
  undefined2 local_94;
  undefined2 local_92;
  undefined1 auStack_78 [28];
  ushort local_5c;
  undefined2 local_5a;
  
  *(undefined1 *)(param_1 + 0x39) = 1;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  cVar6 = '\0';
  if (param_2 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2,auStack_b0);
    cVar5 = FUN_10022ef0(param_1,local_92,local_94);
    cVar6 = '\0';
    if (cVar5 != '\0') {
      (*pcVar4)();
      (*extraout_w11_00)(param_2,auStack_78);
      iStack_10c = (param_8 & 0xff) * 4 + 5;
      local_100 = 0xffffffff00000000;
      if ((param_8 & 1) == 0) {
        uVar3 = (ulonglong)local_5c;
      }
      else {
        uVar3 = 0;
      }
      lStack_f8 = uVar3 << 0x20;
      local_f0 = 0;
      local_e0[6] = 0;
      local_e0[7] = 5;
      local_e0[1] = 4;
      local_e0[2] = 0;
      *(int *)(param_1 + 0x2c) = param_3;
      *(undefined4 *)(param_1 + 0x30) = 0;
      local_e0[10] = 0;
      local_e0[0xb] = 0;
      local_e0[8] = 0;
      local_e0[9] = 0;
      local_e0[3] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      piVar1 = local_e0;
      if (param_7 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        *(int *)(param_1 + 0x34) = param_7;
      }
      piVar2 = &local_110;
      if (param_3 == 0) {
        piVar2 = (int *)0x0;
      }
      *(int *)(param_1 + 0xc) = param_2;
      local_110 = param_3;
      local_108 = param_5;
      local_e0[0] = param_7;
      cVar6 = FUN_10022f50(param_1,piVar2,0,0,piVar1,local_5a,local_5c,0);
      if (cVar6 == '\0') {
        *(int *)(param_1 + 0xc) = 0;
      }
      else {
        uVar7 = (*pcVar4)();
        (*extraout_w11_01)(uVar7);
      }
    }
  }
  return cVar6;
}

