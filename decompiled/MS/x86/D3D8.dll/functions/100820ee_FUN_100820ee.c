/*
 * FUN_100820ee at 100820ee
 * undefined4 __stdcall FUN_100820ee(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 100820ee-10082158
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100820ee(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  puVar2 = (uint *)(*(int *)(param_1 + -100) + -0x4dd4);
  if (*(int *)(param_1 + -100) == 0) {
    puVar2 = (uint *)&DAT_00000b0c;
  }
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*puVar2 >> 2) & 1);
  uVar3 = 0x8876086c;
  if ((param_2 < *(ushort *)(iVar1 + -0x48)) && (param_3 != (undefined4 *)0x0)) {
    uVar3 = FUN_1008175b(*(int *)(iVar1 + 0x10 + param_2 * 4) + 0x5c,0x100b0390,param_3);
  }
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar3;
}

