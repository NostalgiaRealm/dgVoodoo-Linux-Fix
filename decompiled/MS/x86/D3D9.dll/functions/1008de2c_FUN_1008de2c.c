/*
 * FUN_1008de2c at 1008de2c
 * uint * __thiscall FUN_1008de2c(void * this, uint * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, byte param_7, byte param_8, byte param_9, byte param_10)
 * Address ranges: 1008de2c-1008e332
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall
FUN_1008de2c(void *this,uint *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            byte param_7,byte param_8,byte param_9,byte param_10)

{
  bool bVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  bVar3 = param_7;
  uVar5 = param_5;
  puVar2 = param_1;
  uVar6 = (uint)CONCAT11(param_8,param_7);
  if ((((((param_4 == 0x1b) || (param_4 == 0x1c)) || (param_4 == 0x17)) || (param_4 == 0x18)) ||
      ((param_4 == 9 && (param_2 != 0x1c)))) || (local_14 = 0, param_4 == 0xb)) {
    local_14 = 2;
  }
  if (((param_4 == 0x46) || (param_4 == 0x47)) ||
     ((param_4 == 0x49 ||
      (((param_4 == 0x4a || (param_4 == 0x4c)) || (local_10 = 0, param_4 == 0x4d)))))) {
    local_10 = 4;
  }
  if ((param_4 == 0x44) || (local_c = 0, param_4 == 0x45)) {
    local_c = 8;
  }
  _param_7 = 0x20;
  uVar4 = 0x10;
  if (((param_4 == 0x36) || (param_4 == 0x22)) ||
     ((param_4 == 10 || (((param_4 == 0x29 || (param_4 == 0x10)) || (local_8 = 0, param_4 == 2))))))
  {
    local_8 = 0x20;
  }
  if (((param_4 != 0x38) && (param_4 != 0x21)) && ((param_4 != 9 || (param_2 != 0x1c)))) {
    _param_7 = 0;
  }
  bVar1 = true;
  if ((((param_5 == 0x1b) || (param_5 == 0x1c)) || ((param_5 == 0x17 || (param_5 == 0x18)))) ||
     (((param_5 == 9 && (param_3 != 0x1c)) || (param_5 = 0, uVar5 == 0xb)))) {
    param_5 = 1;
  }
  if (((uVar5 == 0x36) || (uVar5 == 0x22)) ||
     (((uVar5 == 10 || ((uVar5 == 0x29 || (uVar5 == 0x10)))) || (param_1 = (uint *)0x0, uVar5 == 2))
     )) {
    param_1 = (uint *)&DAT_00000010;
  }
  if (((uVar5 != 0x38) && (uVar5 != 0x21)) && ((uVar5 != 9 || (param_3 != 0x1c)))) {
    uVar4 = 0;
  }
  local_14 = uVar4 | (uint)param_1 | _param_7 | local_8 | param_5 | local_c | local_10 | local_14;
  *puVar2 = 0;
  if (5 < local_14) {
    if (local_14 == 8) {
      uVar5 = 0;
      if (*(char *)((int)this + 0x1cf18) != '\0') {
        uVar5 = 2;
      }
      *puVar2 = (((((uint)(bVar3 | param_8) << 3 | (uint)param_10) << 2 | uVar5 | (uint)param_9) <<
                  3 | (uint)param_8) * 2 | uVar6 & 0xff) << 7 | 0x80000007;
      return puVar2;
    }
    if (local_14 == 9) {
      uVar5 = 0;
      if (*(char *)((int)this + 0x1cf18) != '\0') {
        uVar5 = 2;
      }
      uVar5 = (((((uint)(bVar3 | param_8) << 3 | (uint)param_10) << 2 | uVar5 | (uint)param_9) << 3
               | (uint)param_8) * 2 | uVar6 & 0xff) << 7 | 0x80000017;
    }
    else {
      if (((local_14 != 0x12) && (local_14 != 0x21)) && (local_14 != 0x30)) {
        return puVar2;
      }
      uVar5 = 0;
      if (*(char *)((int)this + 0x1cf18) != '\0') {
        uVar5 = 2;
      }
      uVar5 = (((((uint)(bVar3 | param_8) << 3 | (uint)param_10) << 2 | uVar5 | (uint)param_9) << 3
               | (uint)param_8) * 2 | uVar6 & 0xff) << 7 | 0x80000025;
    }
    goto LAB_1008e1f0;
  }
  if (local_14 == 5) {
    uVar5 = 0;
    if (*(char *)((int)this + 0x1cf18) != '\0') {
      uVar5 = 2;
    }
    uVar5 = (((((uint)(bVar3 | param_8) << 3 | (uint)param_10) << 2 | uVar5 | (uint)param_9) << 3 |
             (uint)param_8) * 2 | uVar6 & 0xff) << 7 | 0x80000016;
    goto LAB_1008e1f0;
  }
  if (local_14 != 0) {
    if (local_14 == 1) {
      if (((&DAT_100d32f8)[param_3] == '\0') || ((&DAT_100d32f8)[param_2] == '\0')) {
        uVar5 = 2;
      }
      else {
        uVar5 = 0;
      }
      uVar4 = 0;
      if (*(char *)((int)this + 0x1cf18) != '\0') {
        uVar4 = 2;
      }
      uVar6 = (((param_10 | uVar5) << 2 | uVar4 | (uint)param_9) << 3 | (uint)param_8) * 2 |
              uVar6 & 0xff;
      uVar5 = *(uint *)(&DAT_100d3328 + param_2 * 4) & 0xf;
    }
    else {
      if (local_14 == 2) {
        if (uVar5 == 0x3c) {
          *puVar2 = 10;
          return puVar2;
        }
        if ((bVar3 == param_8) && (param_9 == 0)) {
          bVar1 = false;
        }
        uVar4 = 0;
        if (*(char *)((int)this + 0x1cf18) != '\0') {
          uVar4 = 2;
        }
        uVar5 = 6;
        if (bVar1) {
          uVar5 = (param_6 != 0) + 3;
        }
        uVar5 = (((((uint)(bVar3 | param_8) << 3 | (uint)param_10 | 0xfffc0000) << 2 | uVar4 |
                  (uint)param_9) << 3 | (uint)param_8) * 2 | uVar6 & 0xff) << 7 | uVar5;
        goto LAB_1008e1f0;
      }
      if (local_14 != 3) {
        if (local_14 != 4) {
          return puVar2;
        }
        uVar5 = 0;
        if (*(char *)((int)this + 0x1cf18) != '\0') {
          uVar5 = 2;
        }
        uVar5 = (((((uint)(bVar3 | param_8) << 3 | (uint)param_10) << 2 | uVar5 | (uint)param_9) <<
                  3 | (uint)param_8) * 2 | (uint)bVar3) << 7 | 0x80000006;
        goto LAB_1008e1f0;
      }
      if ((bVar3 == param_8) && (param_9 == 0)) {
        bVar1 = false;
      }
      uVar5 = 0;
      if (*(char *)((int)this + 0x1cf18) != '\0') {
        uVar5 = 2;
      }
      uVar6 = ((((uint)(bVar3 | param_8) << 3 | (uint)param_10) << 2 | uVar5 | (uint)param_9) << 3 |
              (uint)param_8) * 2 | uVar6 & 0xff;
      uVar5 = 6;
      if (bVar1) {
        uVar5 = (param_6 != 0) + 3;
      }
    }
    uVar5 = uVar6 << 7 | uVar5 | 0x80000010;
    goto LAB_1008e1f0;
  }
  if (uVar5 == 0x3c) {
    if (param_4 == 0x3c) {
      uVar5 = 0;
      if (*(char *)((int)this + 0x1cf18) != '\0') {
        uVar5 = 2;
      }
      uVar5 = (uVar5 | param_9 | 0xfff00000) << 0xb;
      goto LAB_1008e1cb;
    }
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
    if (*(char *)((int)this + 0x1cf18) != '\0') {
      uVar5 = 2;
    }
    uVar5 = ((((param_10 | 0xfffc0000) << 2 | uVar5 | (uint)param_9) << 3 | (uint)param_8) * 2 |
            uVar6 & 0xff) << 7;
LAB_1008e1cb:
    uVar5 = uVar5 | *(uint *)(&DAT_100d3328 + param_2 * 4) & 0xf;
  }
  *puVar2 = uVar5;
  if (param_2 != param_3) {
    return puVar2;
  }
  if (-1 < (int)uVar5) {
    return puVar2;
  }
  uVar5 = uVar5 | 0x20000;
LAB_1008e1f0:
  *puVar2 = uVar5;
  return puVar2;
}

