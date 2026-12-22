/*
 * FUN_14001b31c at 14001b31c
 * undefined __fastcall FUN_14001b31c(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001b31c-14001b415
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001b31c(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined8 *local_res10;
  
  local_res10 = param_2;
  FUN_14001c548(param_3,&local_res10);
  pcVar5 = "";
  if (*(uint *)(param_1 + 0xe7) < 3) {
    pcVar4 = (&PTR_s_pure32bit_14002a290)[(int)*(uint *)(param_1 + 0xe7)];
  }
  else {
    pcVar4 = "";
  }
  uVar3 = FUN_1400256c0(pcVar4);
  FUN_140024fd0(param_2,(undefined8 *)pcVar4,uVar3 & 0xffffffff);
  puVar2 = (undefined1 *)((uVar3 & 0xffffffff) + (longlong)param_2);
  puVar1 = (undefined8 *)(puVar2 + 1);
  *puVar2 = 0;
  local_res10 = puVar1;
  FUN_14001c548(param_3,&local_res10);
  if (*(uint *)(param_1 + 0xeb) < 3) {
    pcVar5 = (&PTR_s_disabled_14002a278)[(int)*(uint *)(param_1 + 0xeb)];
  }
  uVar3 = FUN_1400256c0(pcVar5);
  uVar6 = uVar3 & 0xffffffff;
  FUN_140024fd0(puVar1,(undefined8 *)pcVar5,uVar6);
  *(undefined1 *)((uVar3 & 0xffffffff) + (longlong)puVar1) = 0;
  local_res10 = (undefined8 *)(puVar2 + (uVar3 & 0xffffffff) + 2);
  FUN_14001c548(param_3,&local_res10);
  FUN_14001a0f8((undefined8 *)(puVar2 + (uVar3 & 0xffffffff) + 2),*(uint *)(param_1 + 0xef),uVar6,
                param_4);
  return;
}

