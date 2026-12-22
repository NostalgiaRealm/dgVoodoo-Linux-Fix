/*
 * FUN_10011148 at 10011148
 * undefined FUN_10011148(void)
 * Address ranges: 10011148-100112f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10011148(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = 0x40201;
  *(undefined2 *)(param_1 + 1) = 4;
  *(undefined4 *)((int)param_1 + 6) = 0xffffffff;
  *(undefined8 *)((int)param_1 + 0x1a) = 0;
  *(undefined8 *)((int)param_1 + 0x22) = 0x70200;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined8 *)((int)param_1 + 0x3b) = 1;
  *(undefined4 *)((int)param_1 + 0x43) = 0;
  *(undefined8 *)((int)param_1 + 0x47) = 0xff00000000000100;
  *(undefined8 *)((int)param_1 + 0x4f) = 0;
  *(undefined8 *)((int)param_1 + 0x5a) = 0;
  *(undefined8 *)((int)param_1 + 0x62) = 0x80300000000;
  *(undefined1 *)((int)param_1 + 0x1ae) = 0;
  *(undefined8 *)((int)param_1 + 0x6a) = 0x201080300000000;
  *(undefined4 *)((int)param_1 + 0x72) = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar2 + 1;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xaf) = 0x1000100000000;
    *(undefined1 *)((int)param_1 + uVar2 * 0x55 + 0xbf) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xc0) = 0;
    *(undefined2 *)((int)param_1 + uVar2 * 0x55 + 200) = 0;
    *(undefined4 *)((int)param_1 + uVar2 * 0x55 + 0xca) = 0x3f800000;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xfa) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xf2) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xce) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xd6) = 0;
    *(undefined4 *)((int)param_1 + uVar2 * 0x55 + 0xde) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xb7) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xea) = 0;
    *(undefined8 *)((int)param_1 + uVar2 * 0x55 + 0xe2) = 0;
    *(undefined2 *)((int)param_1 + uVar2 * 0x55 + 0x102) = 3;
    uVar2 = uVar1;
  } while (uVar1 < 3);
  *(undefined8 *)((int)param_1 + 0x7e) = 0;
  *(undefined8 *)((int)param_1 + 0x76) = 0;
  *(undefined4 *)((int)param_1 + 0x86) = 0;
  *(undefined8 *)((int)param_1 + 0x92) = 0;
  *(undefined8 *)((int)param_1 + 0x8a) = 0;
  *(undefined4 *)((int)param_1 + 0x9a) = 0;
  *(undefined8 *)((int)param_1 + 0xa6) = 0;
  *(undefined8 *)((int)param_1 + 0x9e) = 0;
  *(undefined1 *)((int)param_1 + 0xae) = 0;
  *(undefined2 *)((int)param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined8 *)((int)param_1 + 0x12) = 0;
  *(undefined8 *)((int)param_1 + 10) = 0;
  (*(code *)PTR_FUN_100aa1ec)((int)param_1 + 0x2a);
  return param_1;
}

