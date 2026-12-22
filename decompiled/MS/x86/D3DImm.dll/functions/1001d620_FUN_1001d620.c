/*
 * FUN_1001d620 at 1001d620
 * undefined1 __thiscall FUN_1001d620(void * this, char param_1)
 * Address ranges: 1001d620-1001da84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1001d620(void *this,char param_1)

{
  int *piVar1;
  void *this_00;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint local_44 [2];
  uint local_3c [2];
  undefined1 local_34;
  undefined4 local_33;
  undefined2 local_2f;
  undefined1 local_2c;
  undefined4 local_2b;
  undefined1 local_27;
  undefined1 local_26;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  undefined1 local_a;
  undefined1 local_9;
  
  local_9 = 0;
  if (*(char *)((int)this + 0x1905) == '\0') {
    uVar9 = ~*(uint *)((int)this + 0x1d30) & *(uint *)((int)this + 0x2070);
    local_10 = uVar9;
    uVar6 = 0;
    bVar10 = uVar9 == 0;
    if (!bVar10) {
      for (; (uVar9 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    while (!bVar10) {
      pbVar2 = (byte *)((int)&local_10 + ((int)uVar6 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
      FUN_1001d200(this,*(uint *)((int)this + (uVar6 & 0xff) * 4 + 0x1fc8));
      uVar6 = 0;
      bVar10 = local_10 == 0;
      if (!bVar10) {
        for (; (local_10 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
    }
    local_14 = *(uint *)((int)this + 0x1d30) | uVar9;
    *(undefined4 *)((int)this + 0x2070) = 0;
    *(uint *)((int)this + 0x1d30) = local_14;
    *(byte *)((int)this + 0x1d39) = *(byte *)((int)this + 0x1d39) | uVar9 != 0;
    uVar6 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    if (local_14 != 0) {
      do {
        uVar9 = uVar6 & 0xff;
        pbVar2 = (byte *)((int)&local_14 + ((int)uVar6 >> 3));
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
        local_24 = uVar9 * 4;
        piVar1 = *(int **)(local_24 + 0x1fa8 + (int)this);
        local_10 = *(uint *)(*(int *)((int)this + 0x1d60) + 200);
        if (piVar1 != (int *)0x0) {
          if (*(char *)((int)piVar1 + 0x12e) == '\x01') {
            local_10 = (**(code **)(*piVar1 + 0x7c))();
            this_00 = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
            if (((*(int *)((int)this_00 + 0x8e0) != 0) && (local_10 != 0)) &&
               ((iVar3 = FUN_10055ce1(*(void **)((int)this_00 + 0x8e4),local_10,0,0,
                                      *(int *)((int)this_00 + 0x8e0),(int)this_00,0,
                                      *(int *)((int)this_00 + 0x938),*(int *)((int)this_00 + 0x93c))
                , *(int *)(*(int *)((int)this_00 + 0x8e0) + 0x20) != 3 && (iVar3 != 0)))) {
              FUN_1005220f(this_00,local_10,0,iVar3,0);
            }
            *(undefined1 *)((int)this + 0x21d3) = 1;
            pbVar2 = (byte *)((int)this + ((int)uVar9 >> 3) + 0x2070);
            *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
          }
          iVar3 = uVar9 * 4;
          local_10 = (**(code **)(**(int **)(iVar3 + 0x1fa8 + (int)this) + 0x8c))(0,0);
          if (local_10 != 0xffffffff) {
            uVar4 = (**(code **)(**(int **)(iVar3 + 0x1fa8 + (int)this) + 0x7c))();
            *(undefined4 *)(iVar3 + 0x1fc8 + (int)this) = uVar4;
            local_a = (**(code **)(**(int **)(iVar3 + 0x1fa8 + (int)this) + 0x88))();
            local_3c[0] = *(uint *)(iVar3 + 0x1fc8 + (int)this);
            uVar8 = (int)local_3c[0] >> 0x1f;
            local_20 = local_3c[0];
            uVar5 = FUN_100239d0((void *)((int)this + 0x1ec0),local_3c[0],uVar8);
            if ((((uVar5 == *(uint *)((int)this + 0x1ec8)) ||
                 (iVar3 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar3 + uVar5 * 0x18) != local_20)
                 ) || (*(uint *)(iVar3 + 4 + uVar5 * 0x18) != uVar8)) ||
               (pcVar7 = (char *)(iVar3 + 0xc + uVar5 * 0x18), pcVar7 == (char *)0x0)) {
              local_27 = local_a;
              local_2b = 0;
              local_2c = 1;
              local_26 = 1;
              FUN_10023870((void *)((int)this + 0x1ec0),local_3c,(uint *)&local_2c);
            }
            else {
              *pcVar7 = *pcVar7 + '\x01';
              *(undefined1 *)(iVar3 + 0x12 + uVar5 * 0x18) = 1;
            }
          }
        }
        if (uVar9 < 8) {
          if (((uVar9 == 0) && (param_1 != (char)uVar6)) && (local_10 != 0xffffffff)) {
            uVar6 = (**(code **)(**(int **)((int)this + 0x1fa8) + 0x90))();
            iVar3 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1618);
            piVar1 = *(int **)(*(int *)(iVar3 + 0x34) + (uVar6 >> 0x10) * 8);
            (**(code **)(*piVar1 + 0x24))(piVar1,&local_18);
            local_18 = local_18 + (uVar6 & 0xffff) * *(int *)(iVar3 + 0x18);
            *(int *)((int)this + 0x1ef0) = local_18;
            uVar6 = (**(code **)(**(int **)((int)this + 0x1fa8) + 0x80))();
            *(uint *)((int)this + 0x1fec) = uVar6;
            local_44[0] = uVar6;
            uVar9 = FUN_100239d0((void *)((int)this + 0x1ec0),uVar6,(int)uVar6 >> 0x1f);
            if (((uVar9 == *(uint *)((int)this + 0x1ec8)) ||
                (iVar3 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar3 + uVar9 * 0x18) != uVar6)) ||
               ((*(uint *)(iVar3 + 4 + uVar9 * 0x18) != (int)uVar6 >> 0x1f ||
                (pcVar7 = (char *)(iVar3 + 0xc + uVar9 * 0x18), pcVar7 == (char *)0x0)))) {
              local_33 = 0;
              local_34 = 1;
              local_2f = 0x100;
              FUN_10023870((void *)((int)this + 0x1ec0),local_44,(uint *)&local_34);
            }
            else {
              *pcVar7 = *pcVar7 + '\x01';
              *(undefined1 *)(iVar3 + 0x12 + uVar9 * 0x18) = 1;
            }
            uVar4 = (**(code **)(**(int **)((int)this + 0x1fa8) + 100))
                              ((int)this + 0x1e98,(int)this + 0x1ea0,(int)this + 0x1ea8,
                               (int)this + 0x1eb0);
            *(undefined4 *)((int)this + 0x200c) = uVar4;
            local_9 = 1;
          }
          else {
            *(undefined4 *)((int)this + uVar9 * 4 + 0x1ef0) = *(undefined4 *)((int)this + 0x1dec);
          }
        }
        uVar6 = local_10;
        iVar3 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1618);
        piVar1 = *(int **)(*(int *)(iVar3 + 0x34) + (local_10 >> 0x10) * 8);
        (**(code **)(*piVar1 + 0x24))(piVar1,&local_1c);
        local_1c = local_1c + (uVar6 & 0xffff) * *(int *)(iVar3 + 0x18);
        *(int *)((int)this + local_24 + 0x1f10) = local_1c;
        uVar6 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
      } while (local_14 != 0);
      return local_9;
    }
  }
  else if (((*(char *)((int)this + 0x1d39) != '\0') && (*(int **)((int)this + 0x1f68) != (int *)0x0)
           ) && (uVar6 = (**(code **)(**(int **)((int)this + 0x1f68) + 0x8c))(0,0),
                uVar6 != 0xffffffff)) {
    iVar3 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1618);
    piVar1 = *(int **)(*(int *)(iVar3 + 0x34) + (uVar6 >> 0x10) * 8);
    (**(code **)(*piVar1 + 0x24))(piVar1,&local_24);
    *(uint *)((int)this + 0x1f30) = (uVar6 & 0xffff) * *(int *)(iVar3 + 0x18) + local_24;
    uVar6 = (**(code **)(**(int **)((int)this + 0x1f68) + 0x7c))();
    *(uint *)((int)this + 0x1fe8) = uVar6;
    local_24 = uVar6;
    uVar9 = FUN_100239d0((void *)((int)this + 0x1ec0),uVar6,(int)uVar6 >> 0x1f);
    if (((uVar9 != *(uint *)((int)this + 0x1ec8)) &&
        (iVar3 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar3 + uVar9 * 0x18) == uVar6)) &&
       (*(uint *)(iVar3 + 4 + uVar9 * 0x18) == (int)uVar6 >> 0x1f)) {
      iVar3 = iVar3 + uVar9 * 0x18;
      pcVar7 = (char *)(iVar3 + 0xc);
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = *pcVar7 + '\x01';
        *(undefined1 *)(iVar3 + 0x12) = 1;
        return 0;
      }
    }
    local_33 = 0;
    local_34 = 1;
    local_2f = 0x100;
    FUN_10023870((void *)((int)this + 0x1ec0),&local_24,(uint *)&local_34);
  }
  return 0;
}

