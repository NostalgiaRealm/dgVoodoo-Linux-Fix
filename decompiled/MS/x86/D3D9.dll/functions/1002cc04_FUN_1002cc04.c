/*
 * FUN_1002cc04 at 1002cc04
 * undefined1 __thiscall FUN_1002cc04(void * this, uint param_1)
 * Address ranges: 1002cc04-1002cd50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 __thiscall FUN_1002cc04(void *this,uint param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  bool bVar8;
  ushort in_FPUControlWord;
  uint local_c;
  uint *local_8;
  
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = 0;
  if (((uVar5 != 0) && (uVar6 = 0, uVar5 <= param_1)) &&
     (param_1 < (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14) + uVar5)) {
    local_8 = &local_c;
    local_c = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_c = (uint)in_FPUControlWord;
    }
    if (*(int *)((int)this + 0x24) == 0) {
      FUN_1002d064((int)this);
      (**(code **)(*(int *)this + 4))();
      if (((*(byte *)((int)this + 0x34) & 1) == 0) &&
         (cVar4 = (*(code *)**(undefined4 **)this)(), cVar4 != '\0')) {
        (**(code **)(*(int *)this + 8))(0xffffffff);
      }
    }
    else {
      (**(code **)(*(int *)this + 4))();
      uVar5 = (int)(((int)(param_1 - uVar5) >> 0x1f & 0xfffU) + (param_1 - uVar5)) >> 0xc;
      local_8 = (uint *)(uVar5 & 7);
      uVar7 = uVar5 >> 3;
      bVar2 = (&DAT_100d669c)[(int)local_8];
      if ((*(byte *)(uVar7 + *(int *)((int)this + 0x24)) & bVar2) == 0) {
        bVar3 = *(byte *)(uVar7 + *(int *)((int)this + 0x28));
        bVar8 = (bVar2 & bVar3) != 0;
        if ((bVar2 & bVar3) != 0) {
          cVar4 = (*(code *)**(undefined4 **)this)();
          bVar8 = bVar8 && cVar4 == '\0';
        }
        if ((bVar8) || (cVar4 = (**(code **)(*(int *)this + 8))(uVar5), cVar4 != '\0')) {
          pbVar1 = (byte *)(uVar7 + *(int *)((int)this + 0x24));
          *pbVar1 = *pbVar1 | (&DAT_100d669c)[(int)local_8];
          pbVar1 = (byte *)(uVar7 + *(int *)((int)this + 0x28));
          *pbVar1 = *pbVar1 | (&DAT_100d669c)[(int)local_8];
        }
      }
    }
    uVar6 = 1;
    *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) | 5;
  }
  return uVar6;
}

