// SPDX-FileCopyrightText: 2026 RiftWii contributors
// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once

#include <gctypes.h>
#include <stdbool.h>

/* A vertical blend, from the top edge's colour to the bottom edge's. */
typedef struct { u32 top, bottom; } Blend;

/* Everything one look of the store paints with (0xRRGGBBAA). */
typedef struct {
    const char *name; /* as Settings shows it */
    bool sky;         /* the starry sky, and the light wordmark that goes with it */
    u32 ink;            /* text */
    u32 sub;            /* quieter text */
    u32 value;          /* the numbers of a running install */
    u32 divider;        /* thin lines inside panels */
    u32 dim;            /* over the screen behind a question */
    u32 fade;           /* what a new screen fades in from */
    u32 home_shadow;    /* under the HOME menu */
    u32 shadow;         /* under cards and buttons */
    u32 ring_dim;       /* the loading ring's tail */
    u32 ring;           /* the loading ring's head */
    u32 mark;           /* a step done or running */
    u32 mark_dim;       /* a step still to come */
    u32 mark_core;      /* the running step's middle */
    u32 key_ink;        /* the letter on a button prompt */
    u32 arrow;          /* a page arrow */
    u32 arrow_edge;     /* its outline */
    u32 arrow_off;      /* a page arrow with nowhere to go */
    u32 arrow_off_edge; /* its outline */
    Blend card;           /* a card or tile */
    Blend card_edge;      /* its outline */
    Blend card_on;        /* the chosen card */
    Blend card_on_edge;   /* its outline */
    Blend glow;           /* the light around it */
    Blend pill;           /* button prompts and the status */
    Blend pill_edge;      /* their outline */
    Blend key;            /* the button on a prompt */
    Blend action;         /* the main button of an app */
    Blend action_edge;    /* its outline */
    Blend button;         /* the other buttons */
    Blend button_edge;    /* their outline */
    Blend banner;         /* behind an app's picture */
    Blend banner_edge;    /* its frame */
    Blend install;        /* the panel of a running install */
    Blend install_edge;   /* its outline */
    Blend track;          /* an empty progress bar */
    Blend bar;            /* a filled one */
    Blend home;           /* the HOME menu */
    Blend home_edge;      /* its outline */
    Blend page;           /* a page button */
    Blend page_edge;      /* its outline */
    Blend page_off;       /* a page button with nowhere to go */
    Blend page_off_edge;  /* its outline */
    Blend page_on;        /* a page button pointed at */
    Blend page_glow;      /* the light around it */
} Look;

typedef enum { LOOK_RIFTWII, LOOK_LIGHT } LookId;

/* The look in use: RiftWii's until LookUse says otherwise. */
extern const Look *look;
void LookUse(LookId id);
