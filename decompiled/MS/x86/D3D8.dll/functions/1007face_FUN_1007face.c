/*
 * FUN_1007face at 1007face
 * undefined4 __stdcall FUN_1007face(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1007face-1007fb3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007face(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar2 = param_2;
  iVar1 = param_1;
  uVar4 = 0x8876086c;
  if (((param_3 != (undefined4 *)0x0) && (1 < (int)param_2)) &&
     (((int)param_2 < 0x18 || ((0xff < (int)param_2 && ((int)param_2 < 0x200)))))) {
    FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    puVar5 = param_3;
    iVar3 = FUN_10005ba1(uVar2);
    FUN_100157ad((void *)(iVar1 + -0x58e0),iVar3,puVar5);
    uVar4 = 0;
    FUN_100038ea((char *)((int)&param_1 + 3));
  }
  return uVar4;
}

