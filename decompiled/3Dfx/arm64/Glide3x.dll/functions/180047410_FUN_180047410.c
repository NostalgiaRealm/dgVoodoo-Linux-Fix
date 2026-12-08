/*
 * FUN_180047410 at 180047410
 * undefined8 * __cdecl FUN_180047410(undefined8 param_1, longlong param_2)
 * Address ranges: 180047410-1800474ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180047410(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  
  uVar2 = DAT_18006f9c0;
  uVar1 = *(uint *)(param_2 + 0xd2);
  if (1 < uVar1) {
    if (uVar1 == 2) {
      uVar4 = 1;
      goto LAB_180047464;
    }
    if (uVar1 == 3) {
      uVar4 = 2;
      goto LAB_180047464;
    }
    if (uVar1 == 4) {
      uVar4 = 3;
      goto LAB_180047464;
    }
  }
  uVar4 = 0;
LAB_180047464:
  puVar3 = (undefined8 *)FUN_1800637f0(0x490);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)FUN_18005b410(puVar3,uVar2,uVar4);
    *puVar3 = &PTR_FUN_180068ee8;
    puVar3[0x90] = 0;
    *(undefined4 *)(puVar3 + 0x91) = 0xc000;
    *(undefined1 *)(puVar3 + 0x8f) = 0;
  }
  return puVar3;
}

