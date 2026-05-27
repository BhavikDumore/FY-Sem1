// $(document).ready(function () {
//     console.log("I am in a new file now");
//     console.log("We are using jQuery");

 
      // jQuery Syntax:
    //   $('selector').action();
    //   Example: $('p').click();  // Clicks all <p> elements
     

    // ======================================
    // Event Handling in jQuery
    // ======================================

    // Handling a single click event on all <p> elements
    // $('p').on({
    //     click: function () {
    //         console.log('Thanks for clicking', this);
    //     },
    //     mouseleave: function () {
    //         console.log("Mouse left the element", this);
    //     }
    // });

    // ======================================
    // jQuery Hide and Show Effects
    // ======================================

    // Hide the element with ID 'wiki' over 1000ms
    // $('#wiki').hide(1000, function () {
    //     console.log("Element is now hidden");
    // });

    // Show the element with ID 'wiki' over 1000ms
    // $('#wiki').show(1000, function () {
    //     console.log("Element is now visible");
    // });

    // ======================================
    // jQuery Fade Effects
    // ======================================

    // $('#but').click(function () {
    //     $('#wiki').fadeOut(5000); // Fades out #wiki over 5 seconds
    // });

    /**
     * Other fade methods:
     * fadeIn() - Makes an element appear gradually
     * fadeOut() - Makes an element disappear gradually
     * fadeToggle() - Toggles between fadeIn and fadeOut
     * fadeTo(speed, opacity) - Adjusts opacity over a duration
     */

    // ======================================
    // jQuery Slide Methods
    // ======================================

    // $('#wiki').slideUp(1000, function(){
    //     console.log('Slide up complete');
    // });

    // $('#wiki').slideDown(1000);
    // $('#wiki').slideToggle(1000); // Toggles between slideUp and slideDown

    // ======================================
    // jQuery Animate Function
    // ======================================

    // Animate properties of #wiki
    // $('#wiki').animate({
    //     opacity: 0.3,
    //     height: '150px',
    //     width: '350px'
    // },5000);//aloso i can use fast and slow 

    // Chaining multiple animations
    // $('#wiki').animate({ opacity: 0.3 }, 4000);
    // $('#wiki').animate({ opacity: 0.9 }, 1000);
    // $('#wiki').animate({ width: '350px' }, 12000);

    // ======================================
    // jQuery Manipulating Text & Values
    // ======================================

    // Set value of a textarea
    // $('#ta').val('Setting it to a custom text');

    // Modify inner HTML content
    // $('#ta').html('New HTML content here');

    // Empty an element (removes child nodes)
    // $('#wiki').empty();

    // Remove an element completely
    // $('#wiki').remove();

    // Change text of an element
    // $('#wiki').text('You are good');

    // ======================================
    // jQuery CSS Manipulations
    // ======================================

    // Add and remove CSS classes dynamically
    // $('#wiki').addClass('myclass1');
    // $('#wiki').addClass('myclass2');
    // $('#wiki').removeClass('myclass2');

    // Change CSS properties dynamically
    // $('#wiki').css('background-color', 'red');
    // var bgColor = $('#wiki').css('background-color');
    // console.log("Background color is: ", bgColor);



// });
