/*
 * FUN_1800af8e8 at 1800af8e8
 * undefined FUN_1800af8e8(void)
 * Address ranges: 1800af8e8-1800afb0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800af8e8(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong extraout_x13;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
    }
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    iVar4 = -0x7789f794;
  }
  else {
    uVar2 = *(uint *)(param_1 + -0x6430);
    *(undefined8 *)
     (*(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
     + 8) = 0;
    lVar7 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    uVar5 = (**(code **)(**(longlong **)(param_1 + -0x6810) + 0xf0))
                      (*(longlong **)(param_1 + -0x6810),lVar7,*(undefined8 *)(lVar7 + 8));
    *(char *)(param_1 + -0x642c) = '\0';
    uVar5 = func_0x000180109040(uVar5,param_1 + -0x658,
                                *(longlong *)
                                 (*(longlong *)(param_1 + -0x6440) + (ulonglong)uVar2 * 8) + 0xa190,
                                *(undefined4 *)(param_1 + -0x59bc));
    uVar5 = func_0x000180109040(uVar5,param_1 + -600,extraout_x13 + 0xa994,0xe0);
    lVar7 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)uVar2 * 8);
    uVar5 = func_0x000180109040(uVar5,param_1 + 600,lVar7 + 0x527c,0x10);
    uVar5 = func_0x000180109040(uVar5,param_1 + 0x268,lVar7 + 0x52a0);
    uVar5 = func_0x000180109040(uVar5,param_1 + 0x278,lVar7 + 0x52c4);
    func_0x000180109040(uVar5,param_1 + 0x288,lVar7 + 0x52e8);
    puVar6 = (undefined8 *)FUN_1800ffaf8(0x30);
    if (puVar6 == (undefined8 *)0x0) {
      iVar4 = 0;
    }
    else {
      puVar6[5] = lVar7;
      puVar6[2] = puVar6;
      puVar6[3] = param_1 + -0x6838;
      *puVar6 = &PTR_FUN_18022ffb0;
      puVar6[1] = 0;
      uVar1 = uVar2 + 1;
      *(uint *)(puVar6 + 4) = uVar1;
      iVar4 = FUN_1800c09e0(puVar6,&DAT_180222558,param_2);
      if ((((iVar4 < 0) && (uVar1 != 0)) && (uVar1 <= *(uint *)(param_1 + -0x6438))) &&
         (*(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)uVar2 * 8) != 0)) {
        FUN_180006ae8(param_1 + -0x6838,uVar2);
      }
    }
  }
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar4;
}

