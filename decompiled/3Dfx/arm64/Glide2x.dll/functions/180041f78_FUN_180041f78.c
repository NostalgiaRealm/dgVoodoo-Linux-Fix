/*
 * FUN_180041f78 at 180041f78
 * undefined8 * __cdecl FUN_180041f78(undefined8 param_1, int * param_2)
 * Address ranges: 180041f78-180042047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180041f78(undefined8 param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  uVar2 = DAT_18006b860;
  lVar3 = FUN_180041bd8((undefined4 *)&local_30,param_2);
  uVar1 = *(uint *)(lVar3 + 0xd2);
  if (1 < uVar1) {
    if (uVar1 == 2) {
      uVar5 = 1;
      goto LAB_180041fd8;
    }
    if (uVar1 == 3) {
      uVar5 = 2;
      goto LAB_180041fd8;
    }
    if (uVar1 == 4) {
      uVar5 = 3;
      goto LAB_180041fd8;
    }
  }
  uVar5 = 0;
LAB_180041fd8:
  puVar4 = (undefined8 *)FUN_18005fc60(0x4a0);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    puVar4 = (undefined8 *)FUN_180057b10(puVar4,uVar2,uVar5);
    *puVar4 = &PTR_FUN_180064c80;
    puVar4[0x90] = 0;
    puVar4[0x92] = uStack_28;
    puVar4[0x91] = local_30;
    puVar4[0x93] = local_20;
    *(undefined8 *)((longlong)puVar4 + 0x43c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x434) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x44c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x444) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x45c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x454) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x46c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x464) = 0xffffffffffffffff;
    *(bool *)(puVar4 + 0x8f) = *(int *)(puVar4 + 0x91) == 5;
  }
  return puVar4;
}

