/*
 * FUN_180219140 at 180219140
 * undefined FUN_180219140(void)
 * Address ranges: 180219140-1802192ab;1802193d8-1802193df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180219140(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong local_b8;
  uint local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_1 + 0x138) == 0) {
    lVar2 = thunk_FUN_18021d47c();
    *(bool *)(param_1 + 0xa0c) = lVar2 != 0;
  }
  lVar2 = FUN_1802197c0(param_1,param_2);
  if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x20) != 0)) {
    FUN_1802190f8();
  }
  local_b0 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_68 = 0;
  uStack_70 = 0;
  local_b8 = ~*(ulonglong *)(param_1 + 0x150);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uVar4 = (local_b8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_b8 & 0x5555555555555555) << 1;
  uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
  uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
  uStack_38 = 0;
  local_40 = 0;
  local_a0 = param_2;
  uStack_98 = 0;
  uVar3 = (uint)uVar4;
  local_90 = param_4;
  uVar1 = local_b0;
  do {
    if ((1 - (uVar3 >> 6) & 0xff) != 0) {
      local_b0 = uVar1;
      *(byte *)((longlong)&local_b8 + (uVar4 >> 3)) =
           *(byte *)((longlong)&local_b8 + (uVar4 >> 3)) & ((byte)(1 << (uVar4 & 7)) ^ 0xff);
      uVar4 = (ulonglong)(local_b0 + (int)uVar4);
LAB_18021925c:
      local_68 = CONCAT44(local_68._4_4_,(int)uVar4);
      lVar2 = param_1 + ((uVar4 >> 6) + 0x2a) * 8;
      uVar5 = uVar4 >> 3 & 7;
      *(byte *)(lVar2 + uVar5) = *(byte *)(lVar2 + uVar5) | (byte)(1 << (uVar4 & 7));
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(*(longlong *)(param_1 + 0x110) +
                          (ulonglong)(uint)(DAT_18023f040 * (int)uVar4),PTR_DAT_18023f038);
    }
    local_b0 = uVar1 + 0x40;
    if (0x3f < local_b0) {
      uVar4 = 0xffffffff;
      goto LAB_18021925c;
    }
    uVar4 = 0;
    if (-uVar1 < 0x40) {
      uVar4 = 0xffffffffffffffff;
    }
    local_b8 = ~(((ulonglong *)(param_1 + 0x150))[local_b0 >> 6] | uVar4);
    uVar4 = (local_b8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_b8 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
    uVar3 = (uint)uVar4;
    uVar1 = local_b0;
  } while( true );
}

