/*
 * FUN_100055a6 at 100055a6
 * uint * __thiscall FUN_100055a6(void * this, uint * param_1, uint param_2, uint param_3)
 * Address ranges: 100055a6-100056cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall FUN_100055a6(void *this,uint *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 < param_3) {
    uVar1 = *(ushort *)((int)this + 10);
    uVar7 = *(uint *)((int)this + 0x18);
    uVar8 = (uint)*(ushort *)((int)this + 8);
    uVar2 = *(uint *)((int)this + 0x10);
    uVar3 = (param_2 << 0xc) / uVar2;
    param_1[1] = uVar3;
    uVar4 = (param_3 << 0xc) / uVar2;
    param_1[3] = uVar4;
    if (uVar7 == 0) {
      uVar7 = (uint)*(byte *)((int)this + 0x1e);
      uVar5 = (uint)uVar1;
    }
    else {
      uVar5 = uVar8 / *(byte *)((int)this + 0x1c);
      uVar6 = (uint)uVar1 / (uint)*(byte *)((int)this + 0x1d);
      uVar8 = 1;
      if (uVar5 != 0) {
        uVar8 = uVar5;
      }
      uVar5 = 1;
      if (uVar6 != 0) {
        uVar5 = uVar6;
      }
    }
    param_2 = ((param_2 << 0xc) % uVar2) / uVar7;
    uVar7 = ((param_3 << 0xc) % uVar2) / uVar7;
    *param_1 = param_2;
    param_1[2] = uVar7;
    if (uVar8 < param_2) {
      uVar3 = uVar3 + 1;
      *param_1 = 0;
      param_1[1] = uVar3;
    }
    if (uVar8 < uVar7) {
      param_1[2] = uVar8;
      uVar7 = uVar8;
    }
    if (uVar5 <= uVar3) {
      param_1[1] = uVar5;
    }
    if (uVar5 <= uVar4) {
      uVar4 = uVar5 - 1;
      param_1[2] = uVar8;
      param_1[3] = uVar4;
      uVar7 = uVar8;
    }
    if (uVar7 == 0) {
      param_1[2] = uVar8;
      param_1[3] = uVar4 - 1;
    }
  }
  return param_1;
}

