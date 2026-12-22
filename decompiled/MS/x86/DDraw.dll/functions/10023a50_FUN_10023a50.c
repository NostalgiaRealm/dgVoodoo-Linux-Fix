/*
 * FUN_10023a50 at 10023a50
 * undefined4 __thiscall FUN_10023a50(void * this, undefined4 * param_1)
 * Address ranges: 10023a50-10023d92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_10023a50(void *this,undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ushort in_FPUControlWord;
  int local_30 [8];
  void *local_10;
  undefined4 local_c;
  
  local_c = 0x80004005;
  if (*(char *)((int)this + 0x150) == '\0') {
    return 0x80004005;
  }
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  if (((param_1 != (undefined4 *)0x0) && (param_1 != (undefined4 *)0x2)) &&
     (param_1 != (undefined4 *)0x1)) {
    local_30[4] = *param_1;
    local_30[5] = param_1[1];
    local_30[6] = param_1[2];
    local_30[7] = param_1[3];
  }
  local_30[0] = 0;
  iVar4 = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    if (local_30[iVar4 + 4] != local_30[iVar4]) {
      local_c = 0x88760231;
      uVar3 = 0;
      goto LAB_10023af7;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  uVar3 = 0;
  uVar6 = 0xffffffff;
  do {
    uVar5 = uVar6;
    if (((&DAT_1006c408)[uVar3 * 0x8c] != 0) && ((&DAT_1006c4a0)[uVar3 * 0x230] != '\0')) {
      if (uVar6 == 0xffffffff) {
        uVar5 = uVar3;
      }
      uVar6 = uVar3;
      if ((&DAT_1006c4a1)[uVar3 * 0x230] != '\0') break;
    }
    uVar6 = uVar5;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
LAB_10023b32:
  if (uVar6 != 0xffffffff) {
    *(bool *)((int)this + 0x14c) = param_1 == (undefined4 *)0x2;
    bVar7 = DAT_1006c210 != (int *)0x0;
    *(bool *)((int)this + 0x14d) = param_1 == (undefined4 *)0x1;
    local_10 = this;
    if (bVar7) {
      LOCK();
      iVar4 = DAT_1006c200 + 1;
      UNLOCK();
      bVar7 = DAT_1006c200 == 0;
      DAT_1006c200 = iVar4;
      if (bVar7) {
        DAT_1006c208 = AddVectoredExceptionHandler(1,FUN_10002c23);
        DAT_1006c20c = AddVectoredContinueHandler(1,FUN_10002c23);
      }
      FUN_1000312f();
      FUN_100297a9();
      FUN_100043cf((int)this + 0x10);
      piVar1 = DAT_1006c210;
      if (DAT_1006c210[0x1ef] == 0) {
        *(undefined1 *)((int)this + 0x14c) = 1;
      }
      *(uint *)((int)this + 0x11c) = uVar6;
      if (*(char *)((int)this + 0x14c) == '\0') {
        iVar4 = piVar1[0x1ef];
      }
      else {
        iVar4 = 0;
      }
      *(int *)((int)this + 0x40) = iVar4;
      local_c = 0x80004001;
      *(undefined4 *)((int)this + 0x120) = (&DAT_1006c2c4)[uVar6 * 0x8c];
      *(int *)((int)this + 0x18) = (&DAT_1006c2c4)[uVar6 * 0x8c] + 1;
      if ((*(char *)((int)this + 0x14c) == '\0') || (*(char *)((int)this + 0x14d) == '\0')) {
        local_10 = (void *)(in_FPUControlWord | 0x80000000);
        if ((in_FPUControlWord & 0xf3f) != 0x23f) {
          local_10 = (void *)(uint)in_FPUControlWord;
        }
        local_c = 0x80004005;
        cVar2 = FUN_10001d27((void *)((int)this + 0x3c),*(int *)((int)this + 0x11c));
        if (cVar2 != '\0') {
          iVar4 = *(int *)((int)this + 0x11c);
          *(undefined4 *)((int)this + 0x118) = (&DAT_1006c2b0)[iVar4 * 0x8c];
          if ((*(int *)(&DAT_1006c4bc + iVar4 * 0x230) != 0) || (bVar7 = FUN_100021a5(iVar4), bVar7)
             ) {
            piVar1 = DAT_1006c210;
            iVar4 = DAT_1006c210[0xc2];
            DAT_1006c210[0xc2] = iVar4 + 1;
            if (iVar4 == 0) {
              FUN_1005e476(piVar1);
            }
            if (DAT_1006c204 != 0) {
              FUN_1000193b(-(uint)(this != (void *)0x0) & (int)this + 0x38U);
            }
            (**(code **)(**(int **)((int)this + 0x118) + 0x88))
                      ((&DAT_10069a64)[*(int *)((int)this + 0x40) * 0x1a8]);
            iVar4 = (**(code **)(**(int **)((int)this + 0x118) + 0x1c))();
            *(bool *)((int)this + 0x35) = iVar4 == 1;
            *(undefined1 *)((int)this + 0x36) = 0;
            *(undefined1 *)((int)this + 0x14f) = 1;
            FUN_100012de((void *)((int)this + 0x158),DAT_1006c210,
                         -(uint)(this != (void *)0x0) & (int)this + 0x154U);
            return 0;
          }
          FUN_10001f0f(*(int *)((int)this + 0x11c));
          *(undefined4 *)((int)this + 0x118) = 0;
        }
      }
      FUN_1000441f();
    }
    FUN_10003105();
    FUN_10003191();
    FUN_100297f7('\0');
  }
  return local_c;
LAB_10023af7:
  do {
    iVar4 = 0;
    do {
      if ((&DAT_1006a458)[uVar3 * 0x29 + iVar4] != local_30[iVar4 + 4]) goto LAB_10023b28;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    uVar6 = uVar3;
    if ((&DAT_1006c4a0)[uVar3 * 0x230] != '\0') break;
LAB_10023b28:
    uVar3 = uVar3 + 1;
    uVar6 = 0xffffffff;
  } while (uVar3 < 0x20);
  goto LAB_10023b32;
}

