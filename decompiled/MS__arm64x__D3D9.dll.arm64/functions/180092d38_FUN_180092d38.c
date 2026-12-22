/*
 * FUN_180092d38 at 180092d38
 * undefined FUN_180092d38(void)
 * Address ranges: 180092d38-180092eab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180092d38(longlong param_1,longlong *param_2,int param_3,int param_4,undefined4 param_5,
                  undefined8 param_6,int param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int local_130;
  int iStack_12c;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  uint local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  int local_108 [7];
  undefined8 local_ec;
  undefined8 local_e0;
  undefined4 local_d8;
  uint uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [28];
  undefined2 local_94;
  undefined2 local_92;
  undefined1 auStack_78 [28];
  ushort local_5c;
  undefined2 local_5a;
  
  *(undefined1 *)(param_1 + 0x4d) = 1;
  cVar6 = '\0';
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x50))(param_2,auStack_b0);
    cVar5 = FUN_180092110(param_1,local_92,local_94);
    cVar6 = '\0';
    if (cVar5 != '\0') {
      (**(code **)(*param_2 + 0x50))(param_2,auStack_78);
      iStack_12c = (param_8 & 0xff) * 4 + 5;
      local_114 = 0;
      local_120 = 0xffffffff00000000;
      uStack_d4 = (uint)local_5c;
      uVar4 = uStack_d4;
      if ((param_8 & 1) != 0) {
        uVar4 = local_114;
      }
      local_114 = uVar4;
      local_10c = 0;
      uStack_110 = 0;
      local_118 = 0;
      local_e0 = 0xffffffff00000000;
      local_ec = 0x168800000005;
      local_d0 = 0;
      uStack_c8 = 0x500000000;
      local_108[1] = 4;
      local_108[2] = 0;
      local_d8 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      local_108[3] = 0;
      local_108[4] = 0;
      local_108[5] = 0;
      *(int *)(param_1 + 0x40) = param_3;
      *(int *)(param_1 + 0x44) = param_4;
      if (param_7 != 0) {
        *(int *)(param_1 + 0x48) = param_7;
      }
      piVar1 = local_108;
      *(longlong **)(param_1 + 0x14) = param_2;
      if (param_7 == 0) {
        piVar1 = (int *)0x0;
      }
      piVar2 = local_108 + 6;
      if (param_4 == 0) {
        piVar2 = (int *)0x0;
      }
      piVar3 = &local_130;
      if (param_3 == 0) {
        piVar3 = (int *)0x0;
      }
      local_130 = param_3;
      local_128 = param_5;
      local_108[0] = param_7;
      local_108[6] = param_4;
      cVar6 = FUN_180092168(param_1,piVar3,piVar2,0,piVar1,local_5a,local_5c,0);
      if (cVar6 == '\0') {
        *(undefined8 *)(param_1 + 0x14) = 0;
      }
      else {
        (**(code **)(**(longlong **)(param_1 + 0x14) + 8))();
      }
    }
  }
  return cVar6;
}

