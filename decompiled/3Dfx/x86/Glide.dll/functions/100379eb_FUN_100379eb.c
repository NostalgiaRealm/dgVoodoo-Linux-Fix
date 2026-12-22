/*
 * FUN_100379eb at 100379eb
 * undefined4 __thiscall FUN_100379eb(void * this, int param_1)
 * Address ranges: 100379eb-10037a81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100379eb(void *this,int param_1)

{
  WNDPROC pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pWVar1 = FUN_10042e40(*(undefined4 *)((int)this + 4),&PTR_s_DGD3D11ROOT_1005a3ac,0);
  *(WNDPROC *)((int)this + 0x3a8) = pWVar1;
  if (pWVar1 == (WNDPROC)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x8e);
    if (*(char *)(param_1 + 0x22) == '\0') {
      uVar3 = 1;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x96);
      uVar4 = *(undefined4 *)(param_1 + 0x92);
    }
    *(undefined4 *)(pWVar1 + 0x4d0) = *(undefined4 *)(param_1 + 0x8a);
    *(undefined4 *)(pWVar1 + 0x4d4) = uVar2;
    *(undefined4 *)(pWVar1 + 0x4d8) = uVar4;
    *(undefined4 *)(pWVar1 + 0x4dc) = uVar3;
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)((int)this + 0x3a0);
    *(int *)((int)this + 8) = *(int *)((int)this + 0x3a8);
    *(undefined4 *)(*(int *)((int)this + 0x3a8) + 0x4e0) = uVar2;
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),*(int *)((int)this + 8) != 0);
  }
  return uVar2;
}

