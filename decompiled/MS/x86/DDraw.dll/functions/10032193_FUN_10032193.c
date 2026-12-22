/*
 * FUN_10032193 at 10032193
 * int __thiscall FUN_10032193(void * this, RECT * param_1)
 * Address ranges: 10032193-1003240b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10032193(void *this,RECT *param_1)

{
  int iVar1;
  RECT **this_00;
  char cVar2;
  LONG *pLVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  RECT *pRVar8;
  undefined4 *puVar9;
  bool bVar10;
  ushort in_FPUControlWord;
  LONG local_44 [4];
  LONG local_34;
  LONG LStack_30;
  LONG LStack_2c;
  LONG LStack_28;
  RECT local_24;
  RECT *local_14;
  HRGN local_10;
  RECT **local_c;
  uint local_8;
  
  iVar1 = *(int *)((int)this + 4);
  pRVar8 = (RECT *)0x88760248;
  if (*(int *)(iVar1 + 0xb8) != 0) {
    local_24.left = 0;
    local_24.top = 0;
    local_24.right = 0;
    local_24.bottom = 0;
    local_c = this;
    if (param_1 != (RECT *)0x0) {
      pLVar3 = FUN_10035d63(this,param_1,local_44);
      local_34 = *pLVar3;
      LStack_30 = pLVar3[1];
      LStack_2c = pLVar3[2];
      LStack_28 = pLVar3[3];
      local_24.left = local_34;
      local_24.top = LStack_30;
      local_24.right = LStack_2c;
      local_24.bottom = LStack_28;
    }
    if (*(int *)(iVar1 + 0xb8) == 1) {
      if (((param_1 == (RECT *)0x0) || (param_1->left == param_1->right)) ||
         (param_1->top == param_1->bottom)) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
      iVar5 = *(int *)(iVar1 + 0xb4);
      if ((*(int *)(iVar5 + 4) == -1) || (bVar10)) {
        local_24.left = *(LONG *)(iVar5 + 8);
        local_24.top = *(LONG *)(iVar5 + 0xc);
        local_24.right = *(LONG *)(iVar5 + 0x10);
        local_24.bottom = *(LONG *)(iVar5 + 0x14);
      }
    }
    BVar4 = IsRectEmpty(&local_24);
    this_00 = local_c;
    pRVar8 = (RECT *)0x88760096;
    if (BVar4 == 0) {
      param_1 = (RECT *)0x88760248;
      for (local_8 = 0; bVar10 = local_8 == *(uint *)(iVar1 + 0xb8),
          local_8 < *(uint *)(iVar1 + 0xb8); local_8 = local_8 + 1) {
        if ((*(RECT ***)(local_8 * 0x18 + *(int *)(iVar1 + 0xb4)) == this_00) &&
           (BVar4 = EqualRect((RECT *)(*(int *)(iVar1 + 0xb4) + 8 + local_8 * 0x18),&local_24),
           BVar4 != 0)) {
          bVar10 = local_8 == *(uint *)(iVar1 + 0xb8);
          break;
        }
      }
      if ((!bVar10) && (*(int *)(iVar1 + 0xb0) != 0)) {
        param_1 = (RECT *)0x80004005;
        local_10 = CreateRectRgnIndirect(&local_24);
        if (local_10 != (HRGN)0x0) {
          iVar5 = CombineRgn(local_10,*(HRGN *)(iVar1 + 0xb0),local_10,1);
          if ((iVar5 != 0) && (param_1 = (RECT *)0x88760096, iVar5 == 2)) {
            iVar5 = CombineRgn(*(HRGN *)(iVar1 + 0xb0),*(HRGN *)(iVar1 + 0xb0),local_10,4);
            param_1 = (RECT *)0x80004005;
            if ((iVar5 != 0) && (param_1 = (RECT *)0x0, iVar5 == 1)) {
              local_c = &local_14;
              param_1 = (RECT *)(uint)in_FPUControlWord;
              local_14 = (RECT *)((uint)param_1 | 0x80000000);
              if (((uint)param_1 & 0xf3f) != 0x23f) {
                local_14 = param_1;
              }
              param_1 = (RECT *)FUN_1003248e((int)this_00);
              if (DAT_1006c238 != (int *)0x0) {
                (**(code **)(*DAT_1006c238 + 0x24))(this_00[0x3f]->bottom,this_00);
              }
              DeleteObject(*(HGDIOBJ *)(iVar1 + 0xb0));
              *(undefined4 *)(iVar1 + 0xb0) = 0;
              *(undefined1 *)((int)this_00 + 9) = 0;
              LOCK();
              this_00[0x77] = (RECT *)((int)&this_00[0x77]->left + 1);
              UNLOCK();
              cVar2 = FUN_10031e21((int)(this_00 + 0x54));
              if (cVar2 != '\0') {
                FUN_10031233((int)this_00);
              }
              FUN_10033215(this_00,'\x01');
              local_c = &local_14;
            }
          }
          DeleteObject(local_10);
        }
      }
      pRVar8 = param_1;
      if ((param_1 == (RECT *)0x0) && (uVar6 = *(uint *)(iVar1 + 0xb8), local_8 < uVar6)) {
        local_8 = local_8 + 1;
        if (local_8 < uVar6) {
          do {
            puVar7 = (undefined4 *)(local_8 * 0x18 + *(int *)(iVar1 + 0xb4));
            local_8 = local_8 + 1;
            puVar9 = puVar7 + -6;
            for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar9 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            }
            uVar6 = *(uint *)(iVar1 + 0xb8);
          } while (local_8 < uVar6);
        }
        *(uint *)(iVar1 + 0xb8) = uVar6 - 1;
      }
    }
  }
  return (int)pRVar8;
}

