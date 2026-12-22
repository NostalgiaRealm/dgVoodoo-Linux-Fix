/*
 * FUN_10075850 at 10075850
 * undefined FUN_10075850(void)
 * Address ranges: 10075850-10075a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10075850(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_1008d150(0x15654);
  iVar5 = 0x10;
  puVar2 = (undefined4 *)(iVar1 + 0x43U & 0xffffffc0);
  puVar2[-1] = iVar1;
  puVar2[2] = 0;
  *(undefined2 *)(puVar2 + 3) = 0;
  puVar2[4] = 0;
  *puVar2 = &PTR_FUN_100a95a0;
  uVar6 = (uint)puVar2 | 0x18;
  do {
    iVar5 = iVar5 + -1;
    FUN_10078a20(uVar6);
    uVar6 = uVar6 + 0x28;
  } while (iVar5 != 0);
  puVar2[0xa6] = param_1;
  *(undefined8 *)(puVar2 + 0xa7) = 0;
  *(undefined8 *)(puVar2 + 0xa9) = 0;
  *(undefined8 *)(puVar2 + 0xab) = 0;
  *(undefined8 *)(puVar2 + 0xad) = 0;
  *(undefined8 *)(puVar2 + 0xaf) = 0;
  *(undefined8 *)(puVar2 + 0xb1) = 0;
  *(undefined8 *)(puVar2 + 0xb3) = 0;
  puVar2[0xb5] = 0x10000;
  *(undefined1 *)(puVar2 + 0xb6) = 0;
  iVar5 = 8;
  puVar4 = puVar2 + 0xb7;
  do {
    *(undefined8 *)(puVar4 + 1) = 0;
    puVar4[3] = 0;
    iVar5 = iVar5 + -1;
    puVar4 = puVar4 + 0xe;
  } while (iVar5 != 0);
  puVar2[0x127] = 0;
  *(undefined8 *)(puVar2 + 0x12e) = 0;
  *(undefined8 *)(puVar2 + 0x130) = 0;
  *(undefined8 *)(puVar2 + 0x132) = 0;
  puVar2[0x138] = 0;
  *(undefined1 *)(puVar2 + 0x139) = 0;
  puVar4 = puVar2 + 0x144;
  puVar2[0x13a] = &PTR_s_DGD3D11ROOT_100b32e8;
  iVar5 = 0x10;
  *(undefined8 *)(puVar2 + 0x13b) = 0;
  *(undefined8 *)(puVar2 + 0x13d) = 0;
  *(undefined8 *)(puVar2 + 0x140) = 0;
  *(undefined8 *)(puVar2 + 0x12a) = 0;
  *(undefined8 *)(puVar2 + 0x128) = 0;
  *(undefined8 *)(puVar2 + 300) = 0;
  *(undefined8 *)(puVar2 + 0x136) = 0;
  *(undefined8 *)(puVar2 + 0x134) = 0;
  *puVar2 = &PTR_FUN_100a9558;
  do {
    iVar5 = iVar5 + -1;
    FUN_10075580(puVar4);
    puVar4 = puVar4 + 0x544;
  } while (iVar5 != 0);
  uVar3 = FUN_10078ce8(puVar2);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(puVar2,0);
    FUN_1008da00(puVar2[-1]);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

