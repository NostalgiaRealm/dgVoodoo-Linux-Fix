/*
 * FUN_1007af81 at 1007af81
 * undefined __thiscall FUN_1007af81(void * this, int param_1, int param_2)
 * Address ranges: 1007af81-1007b12b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007af81(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int local_8;
  
  iVar3 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_10077383(*(void **)((int)this + 0xa8),2,*(int *)((int)this + 8));
  }
  iVar1 = *(int *)((int)this + 0x1c);
  uVar4 = 0x16;
  if (iVar1 != 0) {
    if (*(char *)((int)this + 0x150) == '\0') {
      uVar4 = *(uint *)(&DAT_100d3328 + iVar1 * 4);
    }
    else {
      uVar4 = 6;
    }
    uVar4 = (*(uint *)(&DAT_100d3538 + iVar1 * 4) & 7 | 0xf8000020) << 4 | uVar4 & 0xf;
  }
  local_8 = *(int *)((int)this + 0xc0);
  if (local_8 == 0) {
    local_8 = FUN_1007a9d8(this,0);
  }
  iVar1 = 1 << ((byte)param_1 & 0x1f);
  fVar5 = (float)((double)iVar1 + (double)(&DAT_100dac40)[-(iVar1 >> 0x1f)]);
  if (*(int *)((int)this + 0x114) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 * 0x1c + *(int *)((int)this + 0x120));
  }
  iVar1 = *(int *)((int)this + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 0x54);
  }
  FUN_10077653(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),*(uint *)((int)this + 0x1c),
               param_1,param_2,param_1,param_2,0.0,0,
               (float)((double)*(int *)((int)this + 0x14) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x14) >> 0x1f)]) / fVar5,
               (float)((double)*(int *)((int)this + 0x18) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x18) >> 0x1f)]) / fVar5,0,0,
               (float)((double)*(int *)((int)this + 0xdc) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0xdc) >> 0x1f)]) / fVar5,
               (float)((double)*(int *)((int)this + 0xe0) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0xe0) >> 0x1f)]) / fVar5,
               *(undefined4 *)((int)this + 0xf4),
               *(undefined4 *)(*(int *)((int)this + 0x100) + iVar3 * 0x1c),uVar2,iVar1,local_8,0,0,0
               ,'\0',uVar4,1);
  return;
}

