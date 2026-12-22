/*
 * FUN_10004ab5 at 10004ab5
 * int __thiscall FUN_10004ab5(void * this, int * param_1, uint * param_2)
 * Address ranges: 10004ab5-10004d02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10004ab5(void *this,int *param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int iStack_1c;
  
  iVar5 = 0;
  cVar2 = FUN_10005287((int)this);
  if (cVar2 != '\0') {
    if (((*param_1 == 0x7fff7fff) && (param_1[1] == 0x7fff7fff)) &&
       (uVar3 = FUN_10005e39((int)this), uVar3 == 4)) {
      uVar4 = FUN_10005307((int)this);
      if ((char)uVar4 != '\0') {
        uVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0x50))
                          (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),
                           *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x77c));
        uVar6 = 0;
        if (uVar3 != 0) {
          do {
            uVar7 = 2;
            do {
              local_34 = (uint *)0x0;
              do {
                if (param_2 != (uint *)0x0) {
                  (**(code **)(**(int **)((int)this + 0x18) + 0x54))
                            (&local_2c,*(undefined4 *)((int)this + 0x10),
                             *(undefined4 *)((int)this + 0x14),
                             *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x77c),uVar6);
                  *param_2 = local_28 << 0x10 | local_2c;
                  param_2[1] = iStack_1c << 0x10;
                  param_2[2] = uVar7;
                  param_2[3] = (uint)local_34;
                  param_2 = param_2 + 4;
                }
                iVar5 = iVar5 + 0x10;
                local_34 = (uint *)((int)local_34 + 1);
              } while (local_34 <= (uint)(uVar7 == 2));
              uVar7 = uVar7 + 1;
            } while (uVar7 < 4);
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
      }
    }
    else {
      local_2c = 0;
      local_34 = param_2;
      do {
        iVar1 = *param_1;
        if (((iVar1 == -1) || (iVar1 == 0xff)) || (iVar1 == (&DAT_10054588)[local_2c])) {
          local_28 = 0;
          do {
            iVar1 = param_1[1];
            if (((iVar1 == -1) || (iVar1 == 0xff)) || (iVar1 == (&DAT_10054560)[local_28])) {
              uVar3 = 2;
              do {
                if ((param_1[2] == -1) || (param_1[2] == uVar3)) {
                  local_30 = 0;
                  do {
                    if (((param_1[3] == -1) || (param_1[3] == local_30)) &&
                       ((uint)(ushort)(&DAT_10054522)[local_2c * 2] *
                        (uint)*(ushort *)(&DAT_10054520 + local_2c * 4) * (local_30 + uVar3) * 2 <=
                        *(uint *)(*(int *)((int)this + 0x1c) + 0x78f))) {
                      if (local_34 != (uint *)0x0) {
                        *local_34 = (&DAT_10054588)[local_2c];
                        local_34[1] = (&DAT_10054560)[local_28];
                        local_34[2] = uVar3;
                        local_34[3] = local_30;
                        local_34 = local_34 + 4;
                      }
                      iVar5 = iVar5 + 0x10;
                    }
                    local_30 = local_30 + 1;
                  } while (local_30 <= (uVar3 == 2));
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < 4);
            }
            local_28 = local_28 + 1;
          } while (local_28 < 9);
        }
        local_2c = local_2c + 1;
      } while (local_2c < 0x10);
    }
  }
  return iVar5;
}

