/*
 * FUN_180023e58 at 180023e58
 * undefined __cdecl FUN_180023e58(longlong param_1, undefined8 param_2, longlong param_3, undefined8 param_4)
 * Address ranges: 180023e58-18002404f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023e58(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong extraout_x15;
  float fVar4;
  
  FUN_180060838((undefined1 *)(param_1 + 0x2bf0),0,0x580);
  *(undefined8 *)(param_1 + 0x2978) = param_2;
  *(undefined8 *)(param_1 + 0x31a8) = param_4;
  *(undefined8 *)(param_1 + 0x2a50) = 0;
  *(undefined8 *)(param_1 + 0x2a58) = 0;
  *(undefined8 *)(param_1 + 0x2b48) = 1;
  *(undefined2 *)(param_1 + 0x2be8) = 1;
  *(uint *)(param_1 + 0x2ca8) = (uint)(*(char *)(param_1 + 0xec) != '\0');
  *(undefined8 *)(param_1 + 0x2be0) = 0x101010101010101;
  *(undefined4 *)(param_1 + 0x2a9c) = 0xffffffff;
  uVar3 = 0;
  *(float *)(param_1 + 0x2bf0) = (float)*(uint *)(param_1 + 0xa8);
  *(float *)(param_1 + 0x2bf4) = (float)*(uint *)(param_1 + 0xac);
  do {
    *(undefined1 *)(param_1 + 0x3173 + uVar3) = 0;
    iVar2 = *(int *)(param_3 + 0x33);
    *(undefined1 *)(param_1 + 0x3179 + uVar3) = 0;
    *(bool *)(param_1 + 0x3176 + uVar3) = (int)uVar3 < iVar2;
    uVar1 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 3);
  *(undefined8 *)(param_1 + 0x2a60) = 0x100000000;
  *(undefined8 *)(param_1 + 0x2a68) = 1;
  *(undefined2 *)(param_1 + 0x2a70) = 0xffff;
  *(undefined8 *)(param_1 + 0x2a74) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2a7c) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2a84) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2a8c) = 0x100000001;
  *(undefined8 *)(param_1 + 0x2a94) = 1;
  *(undefined8 *)(param_1 + 0x2aa8) = 0;
  *(undefined8 *)(param_1 + 0x2aa0) = 0;
  *(undefined8 *)(param_1 + 0x2ab8) = 0;
  *(undefined8 *)(param_1 + 0x2ab0) = 0;
  *(undefined8 *)(param_1 + 0x2ac8) = 0;
  *(undefined8 *)(param_1 + 0x2ac0) = 0;
  *(undefined8 *)(param_1 + 0x2ad8) = 0;
  *(undefined8 *)(param_1 + 0x2ad0) = 0;
  *(undefined1 *)(param_1 + 0x2adc) = 0xf;
  *(undefined8 *)(param_1 + 0x2ae0) = 0x100000003;
  *(undefined8 *)(param_1 + 0x2ae8) = 1;
  *(undefined4 *)(param_1 + 0x2b1c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2b08) = 0;
  *(undefined4 *)(param_1 + 0x2b18) = 0;
  *(undefined8 *)(param_1 + 0x2af0) = 0;
  *(undefined8 *)(param_1 + 11000) = 0;
  *(undefined8 *)(param_1 + 0x2b00) = 0;
  *(undefined8 *)(param_1 + 0x2b38) = 0;
  *(int *)(param_1 + 0x2b40) = *(int *)(param_1 + 0xa8);
  *(int *)(param_1 + 0x2b44) = *(int *)(param_1 + 0xac);
  *(float *)(param_1 + 0x2b10) = (float)*(uint *)(param_1 + 0xb0);
  *(float *)(param_1 + 0x2b14) = (float)*(uint *)(param_1 + 0xb4);
  *(undefined8 *)(param_1 + 0x2b28) = *(undefined8 *)(param_1 + 0x2b10);
  *(undefined8 *)(param_1 + 0x2b20) = *(undefined8 *)(param_1 + 0x2b08);
  *(undefined8 *)(param_1 + 0x2b30) = *(undefined8 *)(param_1 + 0x2b18);
  SetRect((LPRECT)(param_1 + 0x29a4),0,0,*(int *)(param_1 + 0xa8),*(int *)(param_1 + 0xac));
  fVar4 = 1.3;
  if (*(char *)(param_3 + 0x50) == '\0') {
    fVar4 = 1.0;
  }
  FUN_18001f408(fVar4,(undefined8 *)(param_1 + 0x1d70));
  thunk_FUN_180001270((undefined8 *)(param_1 + 0x1170),(undefined8 *)(param_1 + extraout_x15),0xc00)
  ;
  return;
}

