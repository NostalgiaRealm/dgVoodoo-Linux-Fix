/*
 * FUN_14001c298 at 14001c298
 * longlong __fastcall FUN_14001c298(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001c298-14001c38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14001c298(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined8 *local_res10 [3];
  
  plVar4 = param_3;
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a3f0(param_2,*(int *)(param_1 + 0x1fb));
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a3f0(puVar1,*(int *)(param_1 + 0x1ff));
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a3f0(puVar1,*(int *)(param_1 + 0x203));
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a0f8(puVar1,*(uint *)(param_1 + 0x207),plVar4,param_4);
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  pcVar3 = "false";
  if (*(char *)(param_1 + 0x20b) != '\0') {
    pcVar3 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar3);
  FUN_140024fd0(puVar1,(undefined8 *)pcVar3,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar1) = 0;
  return (longlong)puVar1 + (uVar2 & 0xffffffff) + 1;
}

