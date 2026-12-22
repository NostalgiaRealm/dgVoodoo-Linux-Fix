/*
 * FUN_1006c350 at 1006c350
 * undefined FUN_1006c350(void)
 * Address ranges: 1006c350-1006c53b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1006c350(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_10083e70(0x15654);
  iVar5 = 0x10;
  puVar2 = (undefined4 *)(iVar1 + 0x43U & 0xffffffc0);
  puVar2[-1] = iVar1;
  puVar2[2] = 0;
  *(undefined2 *)(puVar2 + 3) = 0;
  puVar2[4] = 0;
  *puVar2 = &PTR_FUN_1009f374;
  uVar6 = (uint)puVar2 | 0x18;
  do {
    iVar5 = iVar5 + -1;
    FUN_1006f520(uVar6);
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
  puVar2[0x13a] = &PTR_s_DGD3D11ROOT_100a8170;
  iVar5 = 0x10;
  *(undefined8 *)(puVar2 + 0x13b) = 0;
  *(undefined8 *)(puVar2 + 0x13d) = 0;
  *(undefined8 *)(puVar2 + 0x140) = 0;
  *(undefined8 *)(puVar2 + 0x12a) = 0;
  *(undefined8 *)(puVar2 + 0x128) = 0;
  *(undefined8 *)(puVar2 + 300) = 0;
  *(undefined8 *)(puVar2 + 0x136) = 0;
  *(undefined8 *)(puVar2 + 0x134) = 0;
  *puVar2 = &PTR_FUN_1009f32c;
  do {
    iVar5 = iVar5 + -1;
    FUN_1006c080(puVar4);
    puVar4 = puVar4 + 0x544;
  } while (iVar5 != 0);
  uVar3 = FUN_1006f7e8(puVar2);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(puVar2,0);
    FUN_10084870(puVar2[-1]);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

